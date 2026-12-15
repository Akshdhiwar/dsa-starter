/*
 * Divide Two Integers
 * https://leetcode.com/problems/divide-two-integers/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Divide two integers without using multiplication, division or mod operators. The result
 * truncates toward zero. If the quotient overflows the 32-bit signed range, return the
 * nearest bound (clamp to [-2^31, 2^31 - 1]).
 *
 * Constraints: -2^31 <= dividend, divisor <= 2^31 - 1, divisor != 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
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
        int dividend = 10;
        int divisor = 3;
        int expected = 3;
        check<int>(1, sol.divide(dividend, divisor), expected, false);
    }
    {  // Test 2
        int dividend = 7;
        int divisor = -3;
        int expected = -2;
        check<int>(2, sol.divide(dividend, divisor), expected, false);
    }
    {  // Test 3
        int dividend = INT_MIN;
        int divisor = -1;
        int expected = INT_MAX;
        check<int>(3, sol.divide(dividend, divisor), expected, false);
    }
    summary();
    return 0;
}
