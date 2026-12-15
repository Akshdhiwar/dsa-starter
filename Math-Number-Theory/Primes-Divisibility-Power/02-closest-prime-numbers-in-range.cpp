/*
 * Closest Prime Numbers in Range
 * https://leetcode.com/problems/closest-prime-numbers-in-range/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Find two integers nums1, nums2 with left <= nums1 < nums2 <= right, both prime, with
 * nums2 - nums1 minimal (smallest nums1 on ties). Return [nums1, nums2], or [-1, -1] if no
 * such pair exists.
 *
 * Constraints: 1 <= left <= right <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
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
        int left = 10;
        int right = 19;
        vector<int> expected = {11,13};
        check<vector<int>>(1, sol.closestPrimes(left, right), expected, false);
    }
    {  // Test 2
        int left = 4;
        int right = 6;
        vector<int> expected = {-1,-1};
        check<vector<int>>(2, sol.closestPrimes(left, right), expected, false);
    }
    summary();
    return 0;
}
