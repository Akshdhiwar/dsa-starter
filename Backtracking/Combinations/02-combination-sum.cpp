/*
 * Combination Sum
 * https://leetcode.com/problems/combination-sum/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Problem:
 *   Given an array of distinct integers candidates and a target, return all unique
 *   combinations of candidates where the chosen numbers sum to target. The same number may be
 *   chosen an unlimited number of times. Return in any order.
 *
 * Example 1:
 *   Input:  candidates = [2,3,6,7], target = 7
 *   Output: [[2,2,3],[7]]
 *
 * Example 2:
 *   Input:  candidates = [2,3,5], target = 8
 *   Output: [[2,2,2,2],[2,3,3],[3,5]]
 *
 * Example 3:
 *   Input:  candidates = [2], target = 1
 *   Output: []
 *
 * Constraints:
 *   1 <= candidates.length <= 30, 2 <= candidates[i] <= 40 (distinct), 1 <= target <= 40
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> candidates = {2,3,6,7};
        int target = 7;
        vector<vector<int>> expected = {{2,2,3},{7}};
        check<vector<vector<int>>>(1, sol.combinationSum(candidates, target), expected, true);
    }
    {  // Test 2
        vector<int> candidates = {2,3,5};
        int target = 8;
        vector<vector<int>> expected = {{2,2,2,2},{2,3,3},{3,5}};
        check<vector<vector<int>>>(2, sol.combinationSum(candidates, target), expected, true);
    }
    {  // Test 3
        vector<int> candidates = {2};
        int target = 1;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.combinationSum(candidates, target), expected, true);
    }
    summary();
    return 0;
}
