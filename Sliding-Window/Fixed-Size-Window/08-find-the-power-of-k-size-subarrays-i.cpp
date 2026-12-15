/*
 * Find the Power of K-Size Subarrays I
 * https://leetcode.com/problems/find-the-power-of-k-size-subarrays-i/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * The power of an array is its maximum element if all elements are consecutive and sorted
 * in ascending order, otherwise -1. Return an array results of size n-k+1 where results[i]
 * is the power of nums[i..i+k-1].
 *
 * Constraints: 1 <= k <= n <= 500, 1 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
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
        vector<int> nums = {1,2,3,4,3,2,5};
        int k = 3;
        vector<int> expected = {3,4,-1,-1,-1};
        check<vector<int>>(1, sol.resultsArray(nums, k), expected, false);
    }
    {  // Test 2
        vector<int> nums = {2,2,2,2,2};
        int k = 4;
        vector<int> expected = {-1,-1};
        check<vector<int>>(2, sol.resultsArray(nums, k), expected, false);
    }
    {  // Test 3
        vector<int> nums = {3,2,3,2,3,2};
        int k = 2;
        vector<int> expected = {-1,3,-1,3,-1};
        check<vector<int>>(3, sol.resultsArray(nums, k), expected, false);
    }
    summary();
    return 0;
}
