/*
 * 3Sum
 * https://leetcode.com/problems/3sum/
 * Topic: Two Pointers  >  Pattern: Multi-Pointer Sums (kSum)
 *
 * Problem:
 *   Return all the unique triplets [nums[i], nums[j], nums[k]] such that i, j, k are distinct
 *   and nums[i] + nums[j] + nums[k] == 0. The solution set must not contain duplicate
 *   triplets.
 *
 * Example 1:
 *   Input:  nums = [-1,0,1,2,-1,-4]
 *   Output: [[-1,-1,2],[-1,0,1]]
 *
 * Example 2:
 *   Input:  nums = [0,1,1]
 *   Output: []
 *
 * Example 3:
 *   Input:  nums = [0,0,0]
 *   Output: [[0,0,0]]
 *
 * Constraints:
 *   3 <= nums.length <= 3000, -10^5 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {-1,0,1,2,-1,-4};
        vector<vector<int>> expected = {{-1,-1,2},{-1,0,1}};
        check<vector<vector<int>>>(1, sol.threeSum(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {0,1,1};
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.threeSum(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {0,0,0};
        vector<vector<int>> expected = {{0,0,0}};
        check<vector<vector<int>>>(3, sol.threeSum(nums), expected, true);
    }
    summary();
    return 0;
}
