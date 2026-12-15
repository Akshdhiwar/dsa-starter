/*
 * Plus One
 * https://leetcode.com/problems/plus-one/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * The digits of a large integer are given most-significant first. Increment the integer by
 * one and return the resulting array of digits.
 *
 * Constraints: 1 <= digits.length <= 100, 0 <= digits[i] <= 9, no leading zeros.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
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
        vector<int> digits = {1,2,3};
        vector<int> expected = {1,2,4};
        check<vector<int>>(1, sol.plusOne(digits), expected, false);
    }
    {  // Test 2
        vector<int> digits = {4,3,2,1};
        vector<int> expected = {4,3,2,2};
        check<vector<int>>(2, sol.plusOne(digits), expected, false);
    }
    {  // Test 3
        vector<int> digits = {9};
        vector<int> expected = {1,0};
        check<vector<int>>(3, sol.plusOne(digits), expected, false);
    }
    summary();
    return 0;
}
