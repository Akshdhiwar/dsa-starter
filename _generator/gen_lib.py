"""Generate LeetCode-style .cpp practice files (stub + sample tests) from specs.

Usage: python3 -I gen.py <topic-id> [<topic-id> ...]   (reads specs/<topic-id>.py)
A spec file defines SPECS = [ S(...), ... ] using gen_lib.S.
"""
import json, os, re, textwrap

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PROBLEMS = json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), "problems.json")))

def S(slug, sig=None, tests=None, desc="", inplace=None, unordered=False, helpers=(),
      cls=None, main=None, notes=""):
    """slug: leetcode slug. sig: C++ method signature without body, e.g. 'int climbStairs(int n)'.
    tests: list of (args_list_of_cpp_literals, expected_cpp_literal).
    inplace: name of a param whose final value is compared with expected (void methods).
    unordered: sort results (and nested results) before comparing.
    helpers: any of 'tree','list','graphnode','nary' to emit LeetCode node definitions.
    cls/main: raw C++ for design problems (full class text + main body); overrides sig/tests.
    """
    return dict(slug=slug, sig=sig, tests=tests or [], desc=desc, inplace=inplace,
                unordered=unordered, helpers=tuple(helpers), cls=cls, main=main, notes=notes)

PRE = r'''#include <bits/stdc++.h>
using namespace std;
'''

HELPERS = {
'tree': r'''
// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
''',
'list': r'''
// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
''',
}

# test-harness utilities (kept after the Solution so the top of the file stays LeetCode-like)
UTIL_BASE = r'''
// ============================ TEST HARNESS (no need to edit) ============================
static int g_pass = 0, g_total = 0;

template <class T> string show(const T& v);
inline string show(const string& s) { return "\"" + s + "\""; }
inline string show(const char* s) { return string("\"") + s + "\""; }
inline string show(char c) { return string("'") + c + "'"; }
inline string show(bool b) { return b ? "true" : "false"; }
template <class A, class B> string show(const pair<A, B>& p) { return "(" + show(p.first) + ", " + show(p.second) + ")"; }
template <class T, class = decltype(begin(declval<const T&>()))>
string showSeq(const T& v) {
    string r = "[";
    bool first = true;
    for (const auto& x : v) { if (!first) r += ", "; first = false; r += show(x); }
    return r + "]";
}
template <class T> typename enable_if<is_arithmetic<T>::value, string>::type showImpl(const T& v) { return to_string(v); }
template <class T> typename enable_if<!is_arithmetic<T>::value, string>::type showImpl(const T& v) { return showSeq(v); }
template <class T> string show(const T& v) { return showImpl(v); }
template <class T> void normalize(T&) {}
template <class T> void normalize(vector<T>& v) { for (auto& x : v) normalize(x); sort(v.begin(), v.end()); }

template <class T>
void check(int id, T got, T expected, bool unordered = false) {
    if (unordered) { normalize(got); normalize(expected); }
    ++g_total;
    bool ok = (got == expected);
    if (ok) ++g_pass;
    cout << "Test " << id << ": " << (ok ? "PASS" : "FAIL") << "\n";
    if (!ok) cout << "   expected: " << show(expected) << "\n   got     : " << show(got) << "\n";
}
inline void summary() { cout << "\n" << g_pass << "/" << g_total << " tests passed\n"; }
'''

UTIL_TREE = r'''
const int N = INT_MIN;  // null marker for buildTree
// Build a tree from LeetCode level-order array, e.g. {1, 2, 3, N, 4}
TreeNode* buildTree(const vector<int>& a) {
    if (a.empty() || a[0] == N) return nullptr;
    TreeNode* root = new TreeNode(a[0]);
    queue<TreeNode*> q; q.push(root);
    size_t i = 1;
    while (!q.empty() && i < a.size()) {
        TreeNode* cur = q.front(); q.pop();
        if (i < a.size() && a[i] != N) { cur->left = new TreeNode(a[i]); q.push(cur->left); }
        ++i;
        if (i < a.size() && a[i] != N) { cur->right = new TreeNode(a[i]); q.push(cur->right); }
        ++i;
    }
    return root;
}
vector<int> treeToVec(TreeNode* root) {
    vector<int> r; queue<TreeNode*> q; q.push(root);
    while (!q.empty()) {
        TreeNode* c = q.front(); q.pop();
        if (!c) { r.push_back(N); continue; }
        r.push_back(c->val); q.push(c->left); q.push(c->right);
    }
    while (!r.empty() && r.back() == N) r.pop_back();
    return r;
}
inline void check(int id, TreeNode* got, TreeNode* expected, bool unordered = false) {
    check(id, treeToVec(got), treeToVec(expected), false);
}
'''

UTIL_LIST = r'''
ListNode* buildList(const vector<int>& a) {
    ListNode dummy; ListNode* t = &dummy;
    for (int x : a) { t->next = new ListNode(x); t = t->next; }
    return dummy.next;
}
vector<int> listToVec(ListNode* h) { vector<int> r; for (; h; h = h->next) r.push_back(h->val); return r; }
inline void check(int id, ListNode* got, ListNode* expected, bool unordered = false) {
    check(id, listToVec(got), listToVec(expected), false);
}
'''

def split_params(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch in "<(": depth += 1
        if ch in ">)": depth -= 1
        if ch == "," and depth == 0:
            out.append(cur.strip()); cur = ""
        else: cur += ch
    if cur.strip(): out.append(cur.strip())
    return out

def parse_sig(sig):
    m = re.match(r'^\s*(.*?)\s*([A-Za-z_]\w*)\s*\((.*)\)\s*(?:const)?\s*$', sig, re.S)
    ret, name, params = m.group(1), m.group(2), split_params(m.group(3))
    plist = []
    for p in params:
        pm = re.match(r'^(.*?)([A-Za-z_]\w*)$', p.strip(), re.S)
        t = pm.group(1).strip().rstrip('&').strip()
        t = re.sub(r'^const\s+', '', t).strip()
        plist.append((t, pm.group(2)))
    return ret, name, plist

def wrap(txt, width=88):
    return "\n".join(textwrap.fill(l, width) if l.strip() else "" for l in txt.split("\n"))

def render(spec, title, url, topic, pattern, idx):
    helpers = set(spec["helpers"])
    out = []
    hdr = [f"{title}", f"{url}", f"Topic: {topic}  >  Pattern: {pattern}"]
    out.append("/*\n * " + "\n * ".join(hdr))
    if spec["desc"]:
        out.append(" *\n" + "\n".join(" * " + l if l.strip() else " *" for l in wrap(spec["desc"]).split("\n")))
    out.append(" */\n")
    out.append(PRE)
    for h in ("tree", "list"):
        if h in helpers: out.append(HELPERS[h])
    if spec["cls"]:
        out.append(spec["cls"].rstrip() + "\n")
        out.append(UTIL_BASE)
        out.append("\nint main() {\n" + spec["main"].rstrip() + "\n    summary();\n    return 0;\n}\n")
        return "\n".join(out)
    ret, name, plist = parse_sig(spec["sig"])
    stub = "        return {};\n" if ret != "void" else ""
    out.append("class Solution {\npublic:\n    " + spec["sig"].strip() + " {\n        // TODO: write your logic here\n" + stub + "    }\n};\n")
    out.append(UTIL_BASE)
    if "tree" in helpers: out.append(UTIL_TREE)
    if "list" in helpers: out.append(UTIL_LIST)
    body = ["\nint main() {", "    Solution sol;"]
    for i, (args, exp) in enumerate(spec["tests"], 1):
        body.append(f"    {{  // Test {i}")
        for (t, n), a in zip(plist, args):
            body.append(f"        {t} {n} = {a};")
        call = f"sol.{name}({', '.join(n for _, n in plist)})"
        un = "true" if spec["unordered"] else "false"
        if spec["inplace"]:
            body.append(f"        {call};")
            tt = dict((n, t) for t, n in plist)[spec["inplace"]]
            body.append(f"        {tt} expected = {exp};")
            ct = "" if tt.strip() in ("TreeNode*", "ListNode*") else f"<{tt}>"
            body.append(f"        check{ct}({i}, {spec['inplace']}, expected, {un});")
        else:
            body.append(f"        {ret} expected = {exp};")
            ct = "" if ret.strip() in ("TreeNode*", "ListNode*") else f"<{ret}>"
            body.append(f"        check{ct}({i}, {call}, expected, {un});")
        body.append("    }")
    body += ["    summary();", "    return 0;", "}"]
    out.append("\n".join(body) + "\n")
    return "\n".join(out)

def safe(name):
    return re.sub(r'[^A-Za-z0-9]+', '-', name).strip('-')

DIR_OVERRIDES = {"dynamic-programming": "DP"}

def generate(topic_id, specs):
    topic = next(t for t in PROBLEMS if t[0] == topic_id)
    tid, tname, pats = topic
    bys = {s["slug"]: s for s in specs}
    made, missing = 0, []
    tdir = DIR_OVERRIDES.get(tid, safe(tname))
    for pi, (pname, qs, _) in enumerate(pats, 1):
        pdir = safe(pname.replace("—", "-"))
        if tid == "dynamic-programming":
            pdir = {"1D-DP-Linear-Recurrence": "1D-DP"}.get(pdir, pdir)
        for qi, (title, slug, url) in enumerate(qs, 1):
            spec = bys.get(slug)
            if not spec: missing.append(slug); continue
            d = os.path.join(ROOT, tdir, pdir)
            os.makedirs(d, exist_ok=True)
            fn = f"{qi:02d}-{slug}.cpp"
            with open(os.path.join(d, fn), "w") as f:
                f.write(render(spec, title, f"https://leetcode.com/problems/{slug}/", tname, pname, qi))
            made += 1
    return made, missing
