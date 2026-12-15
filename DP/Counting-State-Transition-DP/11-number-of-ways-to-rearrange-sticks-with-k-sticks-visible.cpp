/*
 * Number of Ways to Rearrange Sticks With K Sticks Visible
 * https://leetcode.com/problems/number-of-ways-to-rearrange-sticks-with-k-sticks-visible/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * There are n uniquely-sized sticks with lengths 1..n. Arrange them left to right so that
 * exactly k sticks are visible (a stick is visible if no longer stick is to its left).
 * Return the number of arrangements modulo 10^9+7.
 *
 * Constraints: 1 <= n <= 1000, 1 <= k <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rearrangeSticks(int n, int k) {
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
        int n = 3;
        int k = 2;
        int expected = 3;
        check<int>(1, sol.rearrangeSticks(n, k), expected, false);
    }
    {  // Test 2
        int n = 5;
        int k = 5;
        int expected = 1;
        check<int>(2, sol.rearrangeSticks(n, k), expected, false);
    }
    {  // Test 3
        int n = 20;
        int k = 11;
        int expected = 647427950;
        check<int>(3, sol.rearrangeSticks(n, k), expected, false);
    }
    summary();
    return 0;
}
