/*
 * Splitting a String Into Descending Consecutive Values
 * https://leetcode.com/problems/splitting-a-string-into-descending-consecutive-values/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Given a string s of digits, return true if you can split s into two or more non-empty
 * substrings such that the numerical values of the substrings are in descending order and
 * the difference between adjacent substrings is exactly 1. Leading zeros are allowed in
 * substrings.
 *
 * Constraints: 1 <= s.length <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool splitString(string s) {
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
        string s = "1234";
        bool expected = false;
        check<bool>(1, sol.splitString(s), expected, false);
    }
    {  // Test 2
        string s = "050043";
        bool expected = true;
        check<bool>(2, sol.splitString(s), expected, false);
    }
    {  // Test 3
        string s = "9080701";
        bool expected = false;
        check<bool>(3, sol.splitString(s), expected, false);
    }
    {  // Test 4
        string s = "10009998";
        bool expected = true;
        check<bool>(4, sol.splitString(s), expected, false);
    }
    summary();
    return 0;
}
