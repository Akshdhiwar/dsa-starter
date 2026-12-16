/*
 * Combination Sum II
 * https://leetcode.com/problems/combination-sum-ii/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Problem:
 *   Given a collection of candidate numbers (may contain duplicates) and a target, find all
 *   unique combinations where the candidate numbers sum to target. Each number in candidates
 *   may be used once only, and the solution set must not contain duplicate combinations.
 *
 * Example 1:
 *   Input:  candidates = [10,1,2,7,6,1,5], target = 8
 *   Output: [[1,1,6],[1,2,5],[1,7],[2,6]]
 *
 * Example 2:
 *   Input:  candidates = [2,5,2,1,2], target = 5
 *   Output: [[1,2,2],[5]]
 *
 * Constraints:
 *   1 <= candidates.length <= 100, 1 <= candidates[i] <= 50, 1 <= target <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> candidates = {10,1,2,7,6,1,5};
        int target = 8;
        vector<vector<int>> expected = {{1,1,6},{1,2,5},{1,7},{2,6}};
        check<vector<vector<int>>>(1, sol.combinationSum2(candidates, target), expected, true);
    }
    {  // Test 2
        vector<int> candidates = {2,5,2,1,2};
        int target = 5;
        vector<vector<int>> expected = {{1,2,2},{5}};
        check<vector<vector<int>>>(2, sol.combinationSum2(candidates, target), expected, true);
    }
    summary();
    return 0;
}
