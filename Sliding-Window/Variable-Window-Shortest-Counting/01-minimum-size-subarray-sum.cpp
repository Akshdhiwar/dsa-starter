/*
 * Minimum Size Subarray Sum
 * https://leetcode.com/problems/minimum-size-subarray-sum/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Given an array of positive integers nums and a positive integer target, return the minimal
 *   length of a subarray whose sum is >= target, or 0 if there is none.
 *
 * Example 1:
 *   Input:  target = 7, nums = [2,3,1,2,4,3]
 *   Output: 2
 *
 * Example 2:
 *   Input:  target = 4, nums = [1,4,4]
 *   Output: 1
 *
 * Example 3:
 *   Input:  target = 11, nums = [1,1,1,1,1,1,1,1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= target <= 10^9, 1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int target = 7;
        vector<int> nums = {2,3,1,2,4,3};
        int expected = 2;
        check<int>(1, sol.minSubArrayLen(target, nums), expected);
    }
    {  // Test 2
        int target = 4;
        vector<int> nums = {1,4,4};
        int expected = 1;
        check<int>(2, sol.minSubArrayLen(target, nums), expected);
    }
    {  // Test 3
        int target = 11;
        vector<int> nums = {1,1,1,1,1,1,1,1};
        int expected = 0;
        check<int>(3, sol.minSubArrayLen(target, nums), expected);
    }
    summary();
    return 0;
}
