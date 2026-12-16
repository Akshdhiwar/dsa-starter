/*
 * Maximum Subarray
 * https://leetcode.com/problems/maximum-subarray/
 * Topic: Arrays  >  Pattern: Kadane's Algorithm
 *
 * Problem:
 *   Find the contiguous subarray (containing at least one number) which has the largest sum
 *   and return its sum.
 *
 * Example 1:
 *   Input:  nums = [-2,1,-3,4,-1,2,1,-5,4]
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [1]
 *   Output: 1
 *
 * Example 3:
 *   Input:  nums = [5,4,-1,7,8]
 *   Output: 23
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};
        int expected = 6;
        check<int>(1, sol.maxSubArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1};
        int expected = 1;
        check<int>(2, sol.maxSubArray(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {5,4,-1,7,8};
        int expected = 23;
        check<int>(3, sol.maxSubArray(nums), expected);
    }
    summary();
    return 0;
}
