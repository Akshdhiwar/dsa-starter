/*
 * Count Sub Islands
 * https://leetcode.com/problems/count-sub-islands/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   Two m x n binary grids, 1 = land. An island in grid2 is a sub-island if every land cell of
 *   it is also land in grid1 (the cells are part of the same island region in grid1). Return
 *   the number of islands in grid2 that are sub-islands.
 *
 * Example 1:
 *   Input:  grid1 = [[1,1,1,0,0],[0,1,1,1,1],[0,0,0,0,0],[1,0,0,0,0],[1,1,0,1,1]], grid2 =
 *           [[1,1,1,0,0],[0,0,1,1,1],[0,1,0,0,0],[1,0,1,1,0],[0,1,0,1,0]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  grid1 = [[1,0,1,0,1],[1,1,1,1,1],[0,0,0,0,0],[1,1,1,1,1],[1,0,1,0,1]], grid2 =
 *           [[0,0,0,0,0],[1,1,1,1,1],[0,1,0,1,0],[0,1,0,1,0],[1,0,0,0,1]]
 *   Output: 2
 *
 * Constraints:
 *   1 <= m, n <= 500.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid1 = {{1,1,1,0,0},{0,1,1,1,1},{0,0,0,0,0},{1,0,0,0,0},{1,1,0,1,1}};
        vector<vector<int>> grid2 = {{1,1,1,0,0},{0,0,1,1,1},{0,1,0,0,0},{1,0,1,1,0},{0,1,0,1,0}};
        int expected = 3;
        check<int>(1, sol.countSubIslands(grid1, grid2), expected);
    }
    {  // Test 2
        vector<vector<int>> grid1 = {{1,0,1,0,1},{1,1,1,1,1},{0,0,0,0,0},{1,1,1,1,1},{1,0,1,0,1}};
        vector<vector<int>> grid2 = {{0,0,0,0,0},{1,1,1,1,1},{0,1,0,1,0},{0,1,0,1,0},{1,0,0,0,1}};
        int expected = 2;
        check<int>(2, sol.countSubIslands(grid1, grid2), expected);
    }
    summary();
    return 0;
}
