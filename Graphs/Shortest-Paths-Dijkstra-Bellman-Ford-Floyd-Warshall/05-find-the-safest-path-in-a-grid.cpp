/*
 * Find the Safest Path in a Grid
 * https://leetcode.com/problems/find-the-safest-path-in-a-grid/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   grid[r][c] = 1 is a thief, 0 is empty. The safeness of a cell is its Manhattan distance to
 *   the nearest thief. The safeness of a path is the minimum safeness over its cells. Moving
 *   4-directionally from (0,0) to (n-1,n-1), return the maximum safeness of any path.
 *
 * Example 1:
 *   Input:  grid = [[1,0,0],[0,0,0],[0,0,1]]
 *   Output: 0
 *
 * Example 2:
 *   Input:  grid = [[0,0,1],[0,0,0],[0,0,0]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  grid = [[0,0,0,1],[0,0,0,0],[0,0,0,0],[1,0,0,0]]
 *   Output: 2
 *
 * Constraints:
 *   1 <= n <= 400, at least one thief exists.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumSafenessFactor(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,0,0},{0,0,0},{0,0,1}};
        int expected = 0;
        check<int>(1, sol.maximumSafenessFactor(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,0,1},{0,0,0},{0,0,0}};
        int expected = 2;
        check<int>(2, sol.maximumSafenessFactor(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{0,0,0,1},{0,0,0,0},{0,0,0,0},{1,0,0,0}};
        int expected = 2;
        check<int>(3, sol.maximumSafenessFactor(grid), expected);
    }
    summary();
    return 0;
}
