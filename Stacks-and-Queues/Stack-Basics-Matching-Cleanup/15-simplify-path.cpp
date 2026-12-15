/*
 * Simplify Path
 * https://leetcode.com/problems/simplify-path/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Convert an absolute Unix-style path to its simplified canonical path: single '/'
 * separators, no trailing '/', '.' is the current dir, '..' is the parent dir, and three
 * or more periods are valid directory names.
 *
 * Constraints: 1 <= path.length <= 3000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string simplifyPath(string path) {
        // TODO: write your logic here
        return {};
    }
};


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


int main() {
    Solution sol;
    {  // Test 1
        string path = "/home/";
        string expected = "/home";
        check<string>(1, sol.simplifyPath(path), expected, false);
    }
    {  // Test 2
        string path = "/../";
        string expected = "/";
        check<string>(2, sol.simplifyPath(path), expected, false);
    }
    {  // Test 3
        string path = "/home//foo/";
        string expected = "/home/foo";
        check<string>(3, sol.simplifyPath(path), expected, false);
    }
    {  // Test 4
        string path = "/.../a/../b/c/../d/./";
        string expected = "/.../b/d";
        check<string>(4, sol.simplifyPath(path), expected, false);
    }
    summary();
    return 0;
}
