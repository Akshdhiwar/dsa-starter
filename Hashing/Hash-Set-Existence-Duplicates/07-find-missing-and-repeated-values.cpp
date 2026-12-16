/*
 * Find Missing and Repeated Values
 * https://leetcode.com/problems/find-missing-and-repeated-values/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   You are given a 0-indexed n x n integer matrix grid containing values in [1, n^2]. Each
 *   integer appears exactly once except a which appears twice and b which is missing. Return
 *   an array ans of size 2 where ans[0] = a and ans[1] = b.
 *
 * Example 1:
 *   Input:  grid = [[1,3],[2,2]]
 *   Output: [2,4]
 *
 * Example 2:
 *   Input:  grid = [[9,1,7],[8,9,2],[3,4,6]]
 *   Output: [9,5]
 *
 * Constraints:
 *   2 <= n == grid.length == grid[i].length <= 50
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,3},{2,2}};
        vector<int> expected = {2,4};
        check<vector<int>>(1, sol.findMissingAndRepeatedValues(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{9,1,7},{8,9,2},{3,4,6}};
        vector<int> expected = {9,5};
        check<vector<int>>(2, sol.findMissingAndRepeatedValues(grid), expected);
    }
    summary();
    return 0;
}
