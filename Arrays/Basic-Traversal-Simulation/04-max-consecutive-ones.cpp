/*
 * Max Consecutive Ones
 * https://leetcode.com/problems/max-consecutive-ones/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Given a binary array nums, return the maximum number of consecutive 1s.
 *
 * Example 1:
 *   Input:  nums = [1,1,0,1,1,1]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [1,0,1,1,0,1]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [0,0]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, nums[i] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,0,1,1,1};
        int expected = 3;
        check<int>(1, sol.findMaxConsecutiveOnes(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,0,1,1,0,1};
        int expected = 2;
        check<int>(2, sol.findMaxConsecutiveOnes(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {0,0};
        int expected = 0;
        check<int>(3, sol.findMaxConsecutiveOnes(nums), expected);
    }
    summary();
    return 0;
}
