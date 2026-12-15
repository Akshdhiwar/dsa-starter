/*
 * String to Integer (atoi)
 * https://leetcode.com/problems/string-to-integer-atoi/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Implement atoi: skip leading whitespace, read an optional '+'/'-' sign, read digits
 * until a non-digit, convert (empty -> 0), and clamp to the signed 32-bit range [-2^31,
 * 2^31 - 1].
 *
 * Constraints: 0 <= s.length <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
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
        string s = "42";
        int expected = 42;
        check<int>(1, sol.myAtoi(s), expected, false);
    }
    {  // Test 2
        string s = "   -042";
        int expected = -42;
        check<int>(2, sol.myAtoi(s), expected, false);
    }
    {  // Test 3
        string s = "1337c0d3";
        int expected = 1337;
        check<int>(3, sol.myAtoi(s), expected, false);
    }
    {  // Test 4
        string s = "words and 987";
        int expected = 0;
        check<int>(4, sol.myAtoi(s), expected, false);
    }
    {  // Test 5
        string s = "-91283472332";
        int expected = INT_MIN;
        check<int>(5, sol.myAtoi(s), expected, false);
    }
    summary();
    return 0;
}
