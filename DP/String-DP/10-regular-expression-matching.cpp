/*
 * Regular Expression Matching
 * https://leetcode.com/problems/regular-expression-matching/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Given an input string s and a pattern p, implement regular expression matching with
 * support for '.' (any single character) and '*' (zero or more of the preceding element).
 * The match must cover the entire string.
 *
 * Constraints: 1 <= s.length <= 20, 1 <= p.length <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isMatch(string s, string p) {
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
        string s = "aa";
        string p = "a";
        bool expected = false;
        check<bool>(1, sol.isMatch(s, p), expected, false);
    }
    {  // Test 2
        string s = "aa";
        string p = "a*";
        bool expected = true;
        check<bool>(2, sol.isMatch(s, p), expected, false);
    }
    {  // Test 3
        string s = "ab";
        string p = ".*";
        bool expected = true;
        check<bool>(3, sol.isMatch(s, p), expected, false);
    }
    {  // Test 4
        string s = "mississippi";
        string p = "mis*is*p*.";
        bool expected = false;
        check<bool>(4, sol.isMatch(s, p), expected, false);
    }
    summary();
    return 0;
}
