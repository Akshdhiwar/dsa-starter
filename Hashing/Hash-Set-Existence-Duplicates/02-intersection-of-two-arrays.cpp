/*
 * Intersection of Two Arrays
 * https://leetcode.com/problems/intersection-of-two-arrays/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Given two integer arrays nums1 and nums2, return an array of their intersection. Each
 *   element in the result must be unique and you may return the result in any order.
 *
 * Example 1:
 *   Input:  nums1 = [1,2,2,1], nums2 = [2,2]
 *   Output: [2]
 *
 * Example 2:
 *   Input:  nums1 = [4,9,5], nums2 = [9,4,9,8,4]
 *   Output: [9,4]
 *
 * Constraints:
 *   1 <= nums1.length, nums2.length <= 1000, 0 <= nums1[i], nums2[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {1,2,2,1};
        vector<int> nums2 = {2,2};
        vector<int> expected = {2};
        check<vector<int>>(1, sol.intersection(nums1, nums2), expected, true);
    }
    {  // Test 2
        vector<int> nums1 = {4,9,5};
        vector<int> nums2 = {9,4,9,8,4};
        vector<int> expected = {9,4};
        check<vector<int>>(2, sol.intersection(nums1, nums2), expected, true);
    }
    summary();
    return 0;
}
