/*
 * Count Unguarded Cells in the Grid
 * https://leetcode.com/problems/count-unguarded-cells-in-the-grid/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   You are given integers m and n for an m x n grid, and 2D arrays guards and walls with
 *   [row, col] positions. A guard can see every cell in the four cardinal directions until
 *   blocked by a wall or another guard. A cell is guarded if at least one guard can see it.
 *   Return the number of unoccupied cells that are not guarded.
 *
 * Example 1:
 *   Input:  m = 4, n = 6, guards = [[0,0],[1,1],[2,3]], walls = [[0,1],[2,2],[1,4]]
 *   Output: 7
 *
 * Example 2:
 *   Input:  m = 3, n = 3, guards = [[1,1]], walls = [[0,1],[1,0],[2,1],[1,2]]
 *   Output: 4
 *
 * Constraints:
 *   1 <= m, n <= 10^5, 2 <= m * n <= 10^5, all guard and wall positions are unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int m = 4;
        int n = 6;
        vector<vector<int>> guards = {{0,0},{1,1},{2,3}};
        vector<vector<int>> walls = {{0,1},{2,2},{1,4}};
        int expected = 7;
        check<int>(1, sol.countUnguarded(m, n, guards, walls), expected);
    }
    {  // Test 2
        int m = 3;
        int n = 3;
        vector<vector<int>> guards = {{1,1}};
        vector<vector<int>> walls = {{0,1},{1,0},{2,1},{1,2}};
        int expected = 4;
        check<int>(2, sol.countUnguarded(m, n, guards, walls), expected);
    }
    summary();
    return 0;
}
