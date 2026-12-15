/*
 * Median of Two Sorted Arrays
 * https://leetcode.com/problems/median-of-two-sorted-arrays/
 * Topic: Binary Search  >  Pattern: Partition Binary Search
 *
 * Given two sorted arrays nums1 and nums2 of sizes m and n, return the median of the two
 * sorted arrays. The overall run time complexity should be O(log (m+n)).
 *
 * Constraints: 0 <= m, n <= 1000, 1 <= m + n <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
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
        vector<int> nums1 = {1,3};
        vector<int> nums2 = {2};
        double expected = 2.0;
        check<double>(1, sol.findMedianSortedArrays(nums1, nums2), expected, false);
    }
    {  // Test 2
        vector<int> nums1 = {1,2};
        vector<int> nums2 = {3,4};
        double expected = 2.5;
        check<double>(2, sol.findMedianSortedArrays(nums1, nums2), expected, false);
    }
    {  // Test 3
        vector<int> nums1 = {};
        vector<int> nums2 = {1};
        double expected = 1.0;
        check<double>(3, sol.findMedianSortedArrays(nums1, nums2), expected, false);
    }
    summary();
    return 0;
}
