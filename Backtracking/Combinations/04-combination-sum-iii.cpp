/*
 * Combination Sum III
 * https://leetcode.com/problems/combination-sum-iii/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Problem:
 *   Find all valid combinations of k numbers that sum up to n such that only numbers 1 through
 *   9 are used and each number is used at most once. Return a list of all possible valid
 *   combinations (no duplicates, any order).
 *
 * Example 1:
 *   Input:  k = 3, n = 7
 *   Output: [[1,2,4]]
 *
 * Example 2:
 *   Input:  k = 3, n = 9
 *   Output: [[1,2,6],[1,3,5],[2,3,4]]
 *
 * Example 3:
 *   Input:  k = 4, n = 1
 *   Output: []
 *
 * Constraints:
 *   2 <= k <= 9, 1 <= n <= 60
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int k = 3;
        int n = 7;
        vector<vector<int>> expected = {{1,2,4}};
        check<vector<vector<int>>>(1, sol.combinationSum3(k, n), expected, true);
    }
    {  // Test 2
        int k = 3;
        int n = 9;
        vector<vector<int>> expected = {{1,2,6},{1,3,5},{2,3,4}};
        check<vector<vector<int>>>(2, sol.combinationSum3(k, n), expected, true);
    }
    {  // Test 3
        int k = 4;
        int n = 1;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.combinationSum3(k, n), expected, true);
    }
    summary();
    return 0;
}
