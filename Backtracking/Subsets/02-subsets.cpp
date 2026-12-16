/*
 * Subsets
 * https://leetcode.com/problems/subsets/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   Given an integer array nums of unique elements, return all possible subsets (the power
 *   set). The solution set must not contain duplicate subsets; return in any order.
 *
 * Example 1:
 *   Input:  nums = [1,2,3]
 *   Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]
 *
 * Example 2:
 *   Input:  nums = [0]
 *   Output: [[],[0]]
 *
 * Constraints:
 *   1 <= nums.length <= 10, -10 <= nums[i] <= 10, all unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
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
        vector<vector<int>> expected = {{},{1},{2},{1,2},{3},{1,3},{2,3},{1,2,3}};
        check<vector<vector<int>>>(1, sol.subsets(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {0};
        vector<vector<int>> expected = {{},{0}};
        check<vector<vector<int>>>(2, sol.subsets(nums), expected, true);
    }
    summary();
    return 0;
}
