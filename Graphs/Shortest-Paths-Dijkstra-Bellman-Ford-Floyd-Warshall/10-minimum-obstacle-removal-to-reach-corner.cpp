/*
 * Minimum Obstacle Removal to Reach Corner
 * https://leetcode.com/problems/minimum-obstacle-removal-to-reach-corner/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   grid[i][j] is 0 (empty) or 1 (obstacle). Moving 4-directionally from (0,0) to (m-1,n-1),
 *   return the minimum number of obstacles you must remove.
 *
 * Example 1:
 *   Input:  grid = [[0,1,1],[1,1,0],[1,1,0]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  grid = [[0,1,0,0,0],[0,1,0,1,0],[0,0,0,1,0]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m * n <= 10^5, grid[0][0] == grid[m-1][n-1] == 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1,1},{1,1,0},{1,1,0}};
        int expected = 2;
        check<int>(1, sol.minimumObstacles(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,1,0,0,0},{0,1,0,1,0},{0,0,0,1,0}};
        int expected = 0;
        check<int>(2, sol.minimumObstacles(grid), expected);
    }
    summary();
    return 0;
}
