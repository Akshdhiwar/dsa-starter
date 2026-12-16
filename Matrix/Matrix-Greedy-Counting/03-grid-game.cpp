/*
 * Grid Game
 * https://leetcode.com/problems/grid-game/
 * Topic: Matrix  >  Pattern: Matrix Greedy & Counting
 *
 * Problem:
 *   You are given a 0-indexed 2D array grid of size 2 x n, where grid[r][c] is the number of
 *   points at (r, c). Two robots both go from (0, 0) to (1, n-1), moving right or down. The
 *   first robot moves and sets every cell it visits to 0; then the second robot moves and
 *   collects the remaining points. The first robot minimizes the second robot's points; the
 *   second maximizes them. Return the number of points the second robot collects.
 *
 * Example 1:
 *   Input:  grid = [[2,5,4],[1,5,1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  grid = [[3,3,1],[8,5,2]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  grid = [[1,3,1,15],[1,3,3,1]]
 *   Output: 7
 *
 * Constraints:
 *   grid.length == 2, 1 <= n <= 5*10^4, 1 <= grid[r][c] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long gridGame(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{2,5,4},{1,5,1}};
        long long expected = 4;
        check<long long>(1, sol.gridGame(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{3,3,1},{8,5,2}};
        long long expected = 4;
        check<long long>(2, sol.gridGame(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,3,1,15},{1,3,3,1}};
        long long expected = 7;
        check<long long>(3, sol.gridGame(grid), expected);
    }
    summary();
    return 0;
}
