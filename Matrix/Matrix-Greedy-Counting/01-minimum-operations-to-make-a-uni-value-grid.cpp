/*
 * Minimum Operations to Make a Uni-Value Grid
 * https://leetcode.com/problems/minimum-operations-to-make-a-uni-value-grid/
 * Topic: Matrix  >  Pattern: Matrix Greedy & Counting
 *
 * Problem:
 *   You are given a 2D integer grid of size m x n and an integer x. In one operation, you can
 *   add x to or subtract x from any element in the grid. A uni-value grid is a grid where all
 *   the elements are equal. Return the minimum number of operations to make the grid
 *   uni-value, or -1 if it is not possible.
 *
 * Example 1:
 *   Input:  grid = [[2,4],[6,8]], x = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  grid = [[1,5],[2,3]], x = 1
 *   Output: 5
 *
 * Example 3:
 *   Input:  grid = [[1,2],[3,4]], x = 2
 *   Output: -1
 *
 * Constraints:
 *   1 <= m, n <= 10^5, 1 <= m * n <= 10^5, 1 <= x, grid[i][j] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{2,4},{6,8}};
        int x = 2;
        int expected = 4;
        check<int>(1, sol.minOperations(grid, x), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,5},{2,3}};
        int x = 1;
        int expected = 5;
        check<int>(2, sol.minOperations(grid, x), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,2},{3,4}};
        int x = 2;
        int expected = -1;
        check<int>(3, sol.minOperations(grid, x), expected);
    }
    summary();
    return 0;
}
