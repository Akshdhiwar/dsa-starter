/*
 * Kth Smallest Product of Two Sorted Arrays
 * https://leetcode.com/problems/kth-smallest-product-of-two-sorted-arrays/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Given two sorted 0-indexed arrays nums1 and nums2 and an integer k, return the k-th
 * (1-based) smallest product nums1[i] * nums2[j] over all pairs.
 *
 * Constraints: 1 <= nums1.length, nums2.length <= 5 * 10^4, -10^5 <= values <= 10^5, 1 <=
 * k <= nums1.length * nums2.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long kthSmallestProduct(vector<int>& nums1, vector<int>& nums2, long long k) {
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
        vector<int> nums1 = {2,5};
        vector<int> nums2 = {3,4};
        long long k = 2;
        long long expected = 8;
        check<long long>(1, sol.kthSmallestProduct(nums1, nums2, k), expected, false);
    }
    {  // Test 2
        vector<int> nums1 = {-4,-2,0,3};
        vector<int> nums2 = {2,4};
        long long k = 6;
        long long expected = 0;
        check<long long>(2, sol.kthSmallestProduct(nums1, nums2, k), expected, false);
    }
    {  // Test 3
        vector<int> nums1 = {-2,-1,0,1,2};
        vector<int> nums2 = {-3,-1,2,4,5};
        long long k = 3;
        long long expected = -6;
        check<long long>(3, sol.kthSmallestProduct(nums1, nums2, k), expected, false);
    }
    summary();
    return 0;
}
