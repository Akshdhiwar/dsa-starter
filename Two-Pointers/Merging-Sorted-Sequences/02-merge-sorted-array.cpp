/*
 * Merge Sorted Array
 * https://leetcode.com/problems/merge-sorted-array/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   nums1 has length m + n where the first m elements are valid and the last n are 0
 *   placeholders; nums2 has n elements. Both are sorted non-decreasing. Merge nums2 into nums1
 *   in-place as one sorted array.
 *
 * Example 1:
 *   Input:  nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
 *   Output: [1,2,2,3,5,6] (nums1 after the call)
 *
 * Example 2:
 *   Input:  nums1 = [1], m = 1, nums2 = [], n = 0
 *   Output: [1] (nums1 after the call)
 *
 * Example 3:
 *   Input:  nums1 = [0], m = 0, nums2 = [1], n = 1
 *   Output: [1] (nums1 after the call)
 *
 * Constraints:
 *   0 <= m, n <= 200, 1 <= m + n <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {1,2,3,0,0,0};
        int m = 3;
        vector<int> nums2 = {2,5,6};
        int n = 3;
        sol.merge(nums1, m, nums2, n);
        vector<int> expected = {1,2,2,3,5,6};
        check<vector<int>>(1, nums1, expected);
    }
    {  // Test 2
        vector<int> nums1 = {1};
        int m = 1;
        vector<int> nums2 = {};
        int n = 0;
        sol.merge(nums1, m, nums2, n);
        vector<int> expected = {1};
        check<vector<int>>(2, nums1, expected);
    }
    {  // Test 3
        vector<int> nums1 = {0};
        int m = 0;
        vector<int> nums2 = {1};
        int n = 1;
        sol.merge(nums1, m, nums2, n);
        vector<int> expected = {1};
        check<vector<int>>(3, nums1, expected);
    }
    summary();
    return 0;
}
