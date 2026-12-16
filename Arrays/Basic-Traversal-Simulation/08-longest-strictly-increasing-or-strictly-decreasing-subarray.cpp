/*
 * Longest Strictly Increasing or Strictly Decreasing Subarray
 * https://leetcode.com/problems/longest-strictly-increasing-or-strictly-decreasing-subarray/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Return the length of the longest subarray of nums which is either strictly increasing or
 *   strictly decreasing.
 *
 * Example 1:
 *   Input:  nums = [1,4,3,3,2]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [3,3,3,3]
 *   Output: 1
 *
 * Example 3:
 *   Input:  nums = [3,2,1]
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 50, 1 <= nums[i] <= 50
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,4,3,3,2};
        int expected = 2;
        check<int>(1, sol.longestMonotonicSubarray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,3,3,3};
        int expected = 1;
        check<int>(2, sol.longestMonotonicSubarray(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,2,1};
        int expected = 3;
        check<int>(3, sol.longestMonotonicSubarray(nums), expected);
    }
    summary();
    return 0;
}
