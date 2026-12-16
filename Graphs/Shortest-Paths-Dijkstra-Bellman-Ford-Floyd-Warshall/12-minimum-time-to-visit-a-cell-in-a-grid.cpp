/*
 * Minimum Time to Visit a Cell In a Grid
 * https://leetcode.com/problems/minimum-time-to-visit-a-cell-in-a-grid/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   grid[r][c] is the minimum time at which you may step onto that cell. Starting at (0,0) at
 *   time 0, you must move to an adjacent cell every second. Return the minimum time to reach
 *   the bottom-right cell, or -1 if impossible.
 *
 * Example 1:
 *   Input:  grid = [[0,1,3,2],[5,1,2,5],[4,3,8,6]]
 *   Output: 7
 *
 * Example 2:
 *   Input:  grid = [[0,2,4],[3,2,1],[1,0,4]]
 *   Output: -1
 *
 * Constraints:
 *   2 <= m, n <= 1000, grid[0][0] == 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1,3,2},{5,1,2,5},{4,3,8,6}};
        int expected = 7;
        check<int>(1, sol.minimumTime(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,2,4},{3,2,1},{1,0,4}};
        int expected = -1;
        check<int>(2, sol.minimumTime(grid), expected);
    }
    summary();
    return 0;
}
