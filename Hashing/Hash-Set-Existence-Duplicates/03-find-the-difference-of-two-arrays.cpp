/*
 * Find the Difference of Two Arrays
 * https://leetcode.com/problems/find-the-difference-of-two-arrays/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Given two 0-indexed integer arrays nums1 and nums2, return a list answer of size 2 where
 *   answer[0] is the list of distinct integers in nums1 which are not present in nums2, and
 *   answer[1] is the list of distinct integers in nums2 which are not present in nums1. The
 *   integers in the lists may be returned in any order.
 *
 * Example 1:
 *   Input:  nums1 = [1,2,3], nums2 = [2,4,6]
 *   Output: [[1,3],[4,6]]
 *
 * Example 2:
 *   Input:  nums1 = [1,2,3,3], nums2 = [1,1,2,2]
 *   Output: [[3],[]]
 *
 * Constraints:
 *   1 <= nums1.length, nums2.length <= 1000, -1000 <= nums1[i], nums2[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {1,2,3};
        vector<int> nums2 = {2,4,6};
        vector<vector<int>> expected = {{1,3},{4,6}};
        check<vector<vector<int>>>(1, sol.findDifference(nums1, nums2), expected, true);
    }
    {  // Test 2
        vector<int> nums1 = {1,2,3,3};
        vector<int> nums2 = {1,1,2,2};
        vector<vector<int>> expected = {{3},{}};
        check<vector<vector<int>>>(2, sol.findDifference(nums1, nums2), expected, true);
    }
    summary();
    return 0;
}
