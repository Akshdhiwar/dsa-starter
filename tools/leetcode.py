#!/usr/bin/env python3
"""Send the solution in a practice file to LeetCode through `lc`.

Usage: python3 tools/leetcode.py <file.cpp> [class] [--no-submit | --print]

class is Recursion, Memoization, Tabulation or SpaceOptimized for DP files,
Solution (the default) for everything else, or line:N to use the class at line N.

Steps: local tests -> `lc test` -> `lc submit`. It stops at the first failure.
If a submission fails, LeetCode's failing case is added to the file's tests.
--no-submit stops after `lc test`; --print only shows the code that would be sent.
"""
import json, os, re, shutil, subprocess, sys, tempfile

APPROACHES = ["Recursion", "Memoization", "Tabulation", "SpaceOptimized"]
# a fixed copy of lc built in this project wins over the installed one
_LOCAL_LC = os.path.join(os.path.dirname(os.path.abspath(__file__)), "bin", "lc")
LC = _LOCAL_LC if os.path.exists(_LOCAL_LC) else "lc"
PROVIDED = r"(?:TreeNode|ListNode|Node)"  # LeetCode defines these itself


def stop(msg):
    print(f"\n✘ {msg}")
    sys.exit(1)


def block_end(code, start):
    """Index just past the brace block at or after start, ignoring braces in text."""
    depth = 0
    pattern = r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|[{}]'
    for m in re.compile(pattern, re.S).finditer(code, start):
        if m[0] == "{":
            depth += 1
        elif m[0] == "}":
            depth -= 1
            if depth == 0:
                return m.end()
    stop("Could not match the braces in this file.")


def remove_block(code, head):
    """Remove every top-level class/struct whose first line matches head."""
    while m := re.search(head, code, re.M):
        end = block_end(code, m.start())
        end = code.index(";", end) + 1
        code = code[: m.start()] + code[end:]
    return code


def payload(source, choice):
    """The code to paste into LeetCode's editor."""
    start = source.find("using namespace std;")
    end = source.find('#include "../../_include/')
    if start < 0 or end < 0:
        stop("This is not a practice file (markers not found).")
    code = source[start + len("using namespace std;") : end]
    if "class RecursionSolution" in code:
        if choice not in APPROACHES:
            stop(f"This is a DP file. Pick one of: {', '.join(APPROACHES)}")
        for other in APPROACHES:
            if other != choice:
                code = remove_block(code, rf"^class {other}Solution\b")
        code = code.replace(f"class {choice}Solution", "class Solution", 1)
    elif choice != "Solution":
        stop("This file has only one solution. Pick 'Solution'.")
    code = remove_block(code, rf"^(?:struct|class) {PROVIDED}\b(?=[^;]*\{{)")
    code = re.sub(r"^// (?:Definition for|\d\. )[^\n]*\n", "", code, flags=re.M)
    return re.sub(r"\n{3,}", "\n\n", code).strip() + "\n"


def run_local(path, source, choice, work):
    print("▶ Local tests")
    if "class RecursionSolution" in source:  # run only the chosen class
        main = f"int main() {{\n    runTests<{choice}Solution>();\n    summary();\n}}\n"
        source = source[: source.index("int main()")] + main
    # keep the relative "../../_include" path valid from the temporary folder
    folder = os.path.join(work, "a", "b")
    os.makedirs(folder)
    repo = os.path.dirname(os.path.dirname(os.path.dirname(path)))
    shutil.copytree(os.path.join(repo, "_include"), os.path.join(work, "_include"))
    copy, binary = os.path.join(folder, "local.cpp"), os.path.join(work, "local")
    with open(copy, "w") as f:
        f.write(source)
    if subprocess.run(["clang++", "-std=c++17", copy, "-o", binary]).returncode:
        stop("Compile error.")
    try:
        r = subprocess.run([binary], capture_output=True, text=True, timeout=20)
    except subprocess.TimeoutExpired:
        stop("Local tests ran for more than 20 seconds.")
    print(r.stdout, end="")
    m = re.search(r"(\d+)/(\d+) tests passed", r.stdout)
    if r.returncode or not m or m[1] != m[2] or m[2] == "0":
        stop("Local tests did not pass, so nothing was sent to LeetCode.")


def question_number(slug):
    query = "query q($s: String!) { question(titleSlug: $s) { questionFrontendId } }"
    body = json.dumps({"query": query, "variables": {"s": slug}})
    r = subprocess.run(
        ["curl", "-sS", "--max-time", "30", "https://leetcode.com/graphql",
         "-H", "Content-Type: application/json", "--data", body],
        capture_output=True, text=True,
    )
    try:
        return json.loads(r.stdout)["data"]["question"]["questionFrontendId"]
    except (ValueError, KeyError, TypeError):
        stop(f"Could not look up the question number for '{slug}'.")


def lc(args, answer=None):
    """Run lc, show its output and return it without colour codes."""
    r = subprocess.run([LC, *args], input=answer, capture_output=True, text=True, timeout=180)
    out = re.sub(r"\x1b\[[0-9;]*m", "", r.stdout + r.stderr)
    print(out, end="")
    return out


def literal(value, template, ctype):
    """Turn a LeetCode value such as [1,null,2] into the C++ used by an existing test."""
    def swap(m):
        return {"[": "{", "]": "}", "null": "N"}.get(m[0], m[0])
    cpp = re.sub(r'"(?:\\.|[^"\\])*"|\[|\]|\bnull\b', swap, value.strip())
    if re.search(r"\bchar\b", ctype):
        cpp = re.sub(r'"(.)"', r"'\1'", cpp)
    build = re.match(r"\s*(buildTree|buildList)\(", template)
    return f"{build[1]}({cpp})" if build else cpp


def add_test_case(path, inputs, expected):
    """Append LeetCode's failing case to the file's tests. Returns a message."""
    with open(path) as f:
        source = f.read()
    split = source.find('#include "../../_include/')
    head, tests = source[:split], source[split:]
    tag = "// LeetCode input: " + " | ".join(inputs)
    if tag in tests:
        return "That failing case is already in your tests."
    blocks = list(re.finditer(r"^[ \t]*\{[ \t]*// Test \d+.*$", tests, re.M))
    ids = [int(i) for i in re.findall(r"\bcheck(?:<.*?>)?\s*\(\s*(\d+)\s*,", tests)]
    new = None
    if blocks and ids and expected is not None:
        start = blocks[-1].start()
        template = tests[start : block_end(tests, start)]
        decl = re.compile(r"^([ \t]*)([^\n=(){}]+?[\s*&])(\w+) = (.*);$", re.M)
        args = [m for m in decl.finditer(template) if m[3] != "expected"]
        if len(args) == len(inputs) and re.search(r"\bexpected = ", template):
            values = iter(inputs)

            def fill(m):
                value = expected if m[3] == "expected" else next(values)
                return f"{m[1]}{m[2]}{m[3]} = {literal(value, m[4], m[2])};"

            new = decl.sub(fill, template)
            number = max(ids) + 1
            new = re.sub(r"// Test \d+.*", f"// Test {number} (failed on LeetCode)\n        {tag}", new, count=1)
            new = re.sub(r"(\bcheck(?:<.*?>)?\s*\(\s*)\d+", rf"\g<1>{number}", new)
            end = block_end(tests, start)
            tests = tests[:end] + "\n    " + new.lstrip() + tests[end:]
    if new is None:
        note = f"/* Failed on LeetCode, add this test by hand.\n{tag}\n"
        note += f"// Expected: {expected}\n*/\n" if expected is not None else "*/\n"
        tests = tests.rstrip("\n") + "\n\n" + note.replace("*/*", "* /*")
    with open(path, "w") as f:
        f.write(head + tests)
    if new is None:
        return "Saved the failing input as a comment at the end of the file."
    return "Added the failing case to your local tests."


def record_failure(path, output):
    failed = re.search(r"Failed on(?: input)?:\s*(.*?)\n\s*─{10,}", output, re.S)
    if not failed:
        print("LeetCode did not report a failing input.")
        return
    inputs = [line.strip() for line in failed[1].splitlines() if line.strip()]
    expected = re.search(r"^\s*Expected:\s*(.+)$", output, re.M)
    print(add_test_case(path, inputs, expected[1].strip() if expected else None))


def pick_class(source, line):
    """The class the cursor is in, or else the only one that has been written."""
    if "class RecursionSolution" not in source:
        return "Solution"
    written = []
    for name in APPROACHES:
        m = re.search(rf"^class {name}Solution\b", source, re.M)
        if not m:
            continue
        end = block_end(source, m.start())
        first = source.count("\n", 0, m.start())  # includes the comment above
        if first <= line <= source.count("\n", 0, end) + 1:
            return name
        if "// TODO: write your logic here" not in source[m.start() : end]:
            written.append(name)
    if len(written) == 1:
        return written[0]
    stop("Put your cursor inside the class you want to send, then try again.")


def main():
    flags = [a for a in sys.argv[1:] if a.startswith("--")]
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    if not args:
        stop(__doc__)
    path = os.path.abspath(args[0])
    choice = args[1] if len(args) > 1 else "Solution"
    with open(path) as f:
        source = f.read()
    if choice.startswith("line:"):
        choice = pick_class(source, int(choice[5:]))
        print(f"Sending: {choice}")
    code = payload(source, choice)
    if "--print" in flags:
        print(code, end="")
        return
    if not shutil.which(LC):
        stop("`lc` is not installed or not on PATH.")
    slug = re.search(r"leetcode\.com/problems/([a-z0-9-]+)/", source)
    if not slug:
        stop("No LeetCode link in the header comment.")
    with tempfile.TemporaryDirectory() as work:
        run_local(path, source, choice, work)
        number = question_number(slug[1])
        solution = os.path.join(work, "solution.cpp")
        with open(solution, "w") as f:
            f.write(code)
        if "All test cases passed!" not in lc(["test", number, solution]):
            stop("LeetCode test did not pass, so nothing was submitted.")
        if "--no-submit" in flags:
            return
        result = lc(["submit", number, solution], answer="y\n")
        if "ACCEPTED" not in result:
            record_failure(path, result)
            stop("Submission was not accepted.")


if __name__ == "__main__":
    main()
