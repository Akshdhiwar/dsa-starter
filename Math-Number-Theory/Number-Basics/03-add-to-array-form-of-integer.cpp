/*
 * Add to Array-Form of Integer
 * https://leetcode.com/problems/add-to-array-form-of-integer/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * The array-form of an integer num is its digits left to right. Given num in array-form
 * and an integer k, return the array-form of num + k.
 *
 * Constraints: 1 <= num.length <= 10^4, 0 <= num[i] <= 9, 1 <= k <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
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
        vector<int> num = {1,2,0,0};
        int k = 34;
        vector<int> expected = {1,2,3,4};
        check<vector<int>>(1, sol.addToArrayForm(num, k), expected, false);
    }
    {  // Test 2
        vector<int> num = {2,7,4};
        int k = 181;
        vector<int> expected = {4,5,5};
        check<vector<int>>(2, sol.addToArrayForm(num, k), expected, false);
    }
    {  // Test 3
        vector<int> num = {2,1,5};
        int k = 806;
        vector<int> expected = {1,0,2,1};
        check<vector<int>>(3, sol.addToArrayForm(num, k), expected, false);
    }
    summary();
    return 0;
}
