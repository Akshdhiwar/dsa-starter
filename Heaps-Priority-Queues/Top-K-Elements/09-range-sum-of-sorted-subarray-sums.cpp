/*
 * Range Sum of Sorted Subarray Sums
 * https://leetcode.com/problems/range-sum-of-sorted-subarray-sums/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Compute the sum of all n*(n+1)/2 non-empty continuous subarrays of nums, sort these sums
 * ascending into a new array, and return the sum of the numbers from index left to index
 * right (1-indexed), modulo 10^9 + 7.
 *
 * Constraints: n == nums.length, 1 <= nums.length <= 1000, 1 <= nums[i] <= 100, 1 <= left
 * <= right <= n*(n+1)/2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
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
        vector<int> nums = {1,2,3,4};
        int n = 4;
        int left = 1;
        int right = 5;
        int expected = 13;
        check<int>(1, sol.rangeSum(nums, n, left, right), expected, false);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4};
        int n = 4;
        int left = 3;
        int right = 4;
        int expected = 6;
        check<int>(2, sol.rangeSum(nums, n, left, right), expected, false);
    }
    {  // Test 3
        vector<int> nums = {1,2,3,4};
        int n = 4;
        int left = 1;
        int right = 10;
        int expected = 50;
        check<int>(3, sol.rangeSum(nums, n, left, right), expected, false);
    }
    summary();
    return 0;
}
