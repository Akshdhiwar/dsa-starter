/*
 * 4Sum
 * https://leetcode.com/problems/4sum/
 * Topic: Two Pointers  >  Pattern: Multi-Pointer Sums (kSum)
 *
 * Problem:
 *   Return an array of all the unique quadruplets [nums[a], nums[b], nums[c], nums[d]] with
 *   distinct indices such that their sum equals target. The answer may be in any order.
 *
 * Example 1:
 *   Input:  nums = [1,0,-1,0,-2,2], target = 0
 *   Output: [[-2,-1,1,2],[-2,0,0,2],[-1,0,0,1]]
 *
 * Example 2:
 *   Input:  nums = [2,2,2,2,2], target = 8
 *   Output: [[2,2,2,2]]
 *
 * Constraints:
 *   1 <= nums.length <= 200, -10^9 <= nums[i] <= 10^9, -10^9 <= target <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,0,-1,0,-2,2};
        int target = 0;
        vector<vector<int>> expected = {{-2,-1,1,2},{-2,0,0,2},{-1,0,0,1}};
        check<vector<vector<int>>>(1, sol.fourSum(nums, target), expected, true);
    }
    {  // Test 2
        vector<int> nums = {2,2,2,2,2};
        int target = 8;
        vector<vector<int>> expected = {{2,2,2,2}};
        check<vector<vector<int>>>(2, sol.fourSum(nums, target), expected, true);
    }
    summary();
    return 0;
}
