/*
 * Kth Smallest Product of Two Sorted Arrays
 * https://leetcode.com/problems/kth-smallest-product-of-two-sorted-arrays/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   Given two sorted 0-indexed arrays nums1 and nums2 and an integer k, return the k-th
 *   (1-based) smallest product nums1[i] * nums2[j] over all pairs.
 *
 * Example 1:
 *   Input:  nums1 = [2,5], nums2 = [3,4], k = 2
 *   Output: 8
 *
 * Example 2:
 *   Input:  nums1 = [-4,-2,0,3], nums2 = [2,4], k = 6
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums1 = [-2,-1,0,1,2], nums2 = [-3,-1,2,4,5], k = 3
 *   Output: -6
 *
 * Constraints:
 *   1 <= nums1.length, nums2.length <= 5 * 10^4, -10^5 <= values <= 10^5, 1 <= k <=
 *   nums1.length * nums2.length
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

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {2,5};
        vector<int> nums2 = {3,4};
        long long k = 2;
        long long expected = 8;
        check<long long>(1, sol.kthSmallestProduct(nums1, nums2, k), expected);
    }
    {  // Test 2
        vector<int> nums1 = {-4,-2,0,3};
        vector<int> nums2 = {2,4};
        long long k = 6;
        long long expected = 0;
        check<long long>(2, sol.kthSmallestProduct(nums1, nums2, k), expected);
    }
    {  // Test 3
        vector<int> nums1 = {-2,-1,0,1,2};
        vector<int> nums2 = {-3,-1,2,4,5};
        long long k = 3;
        long long expected = -6;
        check<long long>(3, sol.kthSmallestProduct(nums1, nums2, k), expected);
    }
    summary();
    return 0;
}
