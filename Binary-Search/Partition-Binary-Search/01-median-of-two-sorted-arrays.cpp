/*
 * Median of Two Sorted Arrays
 * https://leetcode.com/problems/median-of-two-sorted-arrays/
 * Topic: Binary Search  >  Pattern: Partition Binary Search
 *
 * Problem:
 *   Given two sorted arrays nums1 and nums2 of sizes m and n, return the median of the two
 *   sorted arrays. The overall run time complexity should be O(log (m+n)).
 *
 * Example 1:
 *   Input:  nums1 = [1,3], nums2 = [2]
 *   Output: 2.0
 *
 * Example 2:
 *   Input:  nums1 = [1,2], nums2 = [3,4]
 *   Output: 2.5
 *
 * Example 3:
 *   Input:  nums1 = [], nums2 = [1]
 *   Output: 1.0
 *
 * Constraints:
 *   0 <= m, n <= 1000, 1 <= m + n <= 2000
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

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {1,3};
        vector<int> nums2 = {2};
        double expected = 2.0;
        check<double>(1, sol.findMedianSortedArrays(nums1, nums2), expected);
    }
    {  // Test 2
        vector<int> nums1 = {1,2};
        vector<int> nums2 = {3,4};
        double expected = 2.5;
        check<double>(2, sol.findMedianSortedArrays(nums1, nums2), expected);
    }
    {  // Test 3
        vector<int> nums1 = {};
        vector<int> nums2 = {1};
        double expected = 1.0;
        check<double>(3, sol.findMedianSortedArrays(nums1, nums2), expected);
    }
    summary();
    return 0;
}
