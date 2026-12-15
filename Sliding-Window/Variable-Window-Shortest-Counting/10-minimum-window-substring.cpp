/*
 * Minimum Window Substring
 * https://leetcode.com/problems/minimum-window-substring/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Return the minimum window substring of s such that every character in t (including
 * duplicates) is included in the window. If there is no such substring, return the empty
 * string.
 *
 * Constraints: 1 <= s.length, t.length <= 10^5, English letters only. The answer is
 * unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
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
        string s = "ADOBECODEBANC";
        string t = "ABC";
        string expected = "BANC";
        check<string>(1, sol.minWindow(s, t), expected, false);
    }
    {  // Test 2
        string s = "a";
        string t = "a";
        string expected = "a";
        check<string>(2, sol.minWindow(s, t), expected, false);
    }
    {  // Test 3
        string s = "a";
        string t = "aa";
        string expected = "";
        check<string>(3, sol.minWindow(s, t), expected, false);
    }
    summary();
    return 0;
}
