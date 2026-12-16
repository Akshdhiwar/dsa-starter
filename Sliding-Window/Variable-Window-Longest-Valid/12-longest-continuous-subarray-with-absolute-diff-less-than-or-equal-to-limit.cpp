/*
 * Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit
 * https://leetcode.com/problems/longest-continuous-subarray-with-absolute-diff-less-than-or-equal-to-limit/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   Return the size of the longest non-empty subarray such that the absolute difference
 *   between any two of its elements is less than or equal to limit.
 *
 * Example 1:
 *   Input:  nums = [8,2,4,7], limit = 4
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [10,1,2,4,7,2], limit = 5
 *   Output: 4
 *
 * Example 3:
 *   Input:  nums = [4,2,2,2,4,4,2,2], limit = 0
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, 0 <= limit <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {8,2,4,7};
        int limit = 4;
        int expected = 2;
        check<int>(1, sol.longestSubarray(nums, limit), expected);
    }
    {  // Test 2
        vector<int> nums = {10,1,2,4,7,2};
        int limit = 5;
        int expected = 4;
        check<int>(2, sol.longestSubarray(nums, limit), expected);
    }
    {  // Test 3
        vector<int> nums = {4,2,2,2,4,4,2,2};
        int limit = 0;
        int expected = 3;
        check<int>(3, sol.longestSubarray(nums, limit), expected);
    }
    summary();
    return 0;
}
