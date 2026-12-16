/*
 * Binary Subarrays with Sum
 * https://leetcode.com/problems/binary-subarrays-with-sum/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Given a binary array nums and an integer goal, return the number of non-empty subarrays
 *   with sum goal.
 *
 * Example 1:
 *   Input:  nums = [1,0,1,0,1], goal = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [0,0,0,0,0], goal = 0
 *   Output: 15
 *
 * Constraints:
 *   1 <= nums.length <= 3*10^4, nums[i] is 0 or 1, 0 <= goal <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,0,1,0,1};
        int goal = 2;
        int expected = 4;
        check<int>(1, sol.numSubarraysWithSum(nums, goal), expected);
    }
    {  // Test 2
        vector<int> nums = {0,0,0,0,0};
        int goal = 0;
        int expected = 15;
        check<int>(2, sol.numSubarraysWithSum(nums, goal), expected);
    }
    summary();
    return 0;
}
