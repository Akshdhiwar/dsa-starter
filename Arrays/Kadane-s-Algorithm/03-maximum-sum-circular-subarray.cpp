/*
 * Maximum Sum Circular Subarray
 * https://leetcode.com/problems/maximum-sum-circular-subarray/
 * Topic: Arrays  >  Pattern: Kadane's Algorithm
 *
 * Problem:
 *   Given a circular integer array nums, return the maximum possible sum of a non-empty
 *   subarray of nums (the subarray may wrap around the end).
 *
 * Example 1:
 *   Input:  nums = [1,-2,3,-2]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [5,-3,5]
 *   Output: 10
 *
 * Example 3:
 *   Input:  nums = [-3,-2,-3]
 *   Output: -2
 *
 * Constraints:
 *   1 <= n <= 3*10^4, -3*10^4 <= nums[i] <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,-2,3,-2};
        int expected = 3;
        check<int>(1, sol.maxSubarraySumCircular(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {5,-3,5};
        int expected = 10;
        check<int>(2, sol.maxSubarraySumCircular(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {-3,-2,-3};
        int expected = -2;
        check<int>(3, sol.maxSubarraySumCircular(nums), expected);
    }
    summary();
    return 0;
}
