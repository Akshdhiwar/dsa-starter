/*
 * Integer to English Words
 * https://leetcode.com/problems/integer-to-english-words/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Convert a non-negative integer num to its English words representation.
 *
 * Constraints: 0 <= num <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string numberToWords(int num) {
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
        int num = 123;
        string expected = "One Hundred Twenty Three";
        check<string>(1, sol.numberToWords(num), expected, false);
    }
    {  // Test 2
        int num = 12345;
        string expected = "Twelve Thousand Three Hundred Forty Five";
        check<string>(2, sol.numberToWords(num), expected, false);
    }
    {  // Test 3
        int num = 1234567;
        string expected = "One Million Two Hundred Thirty Four Thousand Five Hundred Sixty Seven";
        check<string>(3, sol.numberToWords(num), expected, false);
    }
    {  // Test 4
        int num = 0;
        string expected = "Zero";
        check<string>(4, sol.numberToWords(num), expected, false);
    }
    summary();
    return 0;
}
