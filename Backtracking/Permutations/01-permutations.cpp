/*
 * Permutations
 * https://leetcode.com/problems/permutations/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   Given an array nums of distinct integers, return all the possible permutations. You can
 *   return the answer in any order.
 *
 * Example 1:
 *   Input:  nums = [1,2,3]
 *   Output: [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
 *
 * Example 2:
 *   Input:  nums = [0,1]
 *   Output: [[0,1],[1,0]]
 *
 * Example 3:
 *   Input:  nums = [1]
 *   Output: [[1]]
 *
 * Constraints:
 *   1 <= nums.length <= 6, -10 <= nums[i] <= 10, all distinct.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3};
        vector<vector<int>> expected = {{1,2,3},{1,3,2},{2,1,3},{2,3,1},{3,1,2},{3,2,1}};
        check<vector<vector<int>>>(1, sol.permute(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {0,1};
        vector<vector<int>> expected = {{0,1},{1,0}};
        check<vector<vector<int>>>(2, sol.permute(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {1};
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(3, sol.permute(nums), expected, true);
    }
    summary();
    return 0;
}
