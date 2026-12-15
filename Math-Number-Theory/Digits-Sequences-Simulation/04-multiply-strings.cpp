/*
 * Multiply Strings
 * https://leetcode.com/problems/multiply-strings/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Given two non-negative integers num1 and num2 represented as strings, return their
 * product as a string. You must not use any built-in BigInteger library or convert the
 * inputs to integers directly.
 *
 * Constraints: 1 <= num1.length, num2.length <= 200, digits only, no leading zeros except
 * the number 0 itself.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string multiply(string num1, string num2) {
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
        string num1 = "2";
        string num2 = "3";
        string expected = "6";
        check<string>(1, sol.multiply(num1, num2), expected, false);
    }
    {  // Test 2
        string num1 = "123";
        string num2 = "456";
        string expected = "56088";
        check<string>(2, sol.multiply(num1, num2), expected, false);
    }
    {  // Test 3
        string num1 = "0";
        string num2 = "999";
        string expected = "0";
        check<string>(3, sol.multiply(num1, num2), expected, false);
    }
    summary();
    return 0;
}
