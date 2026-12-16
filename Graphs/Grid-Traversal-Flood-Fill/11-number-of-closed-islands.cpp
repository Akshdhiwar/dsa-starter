/*
 * Number of Closed Islands
 * https://leetcode.com/problems/number-of-closed-islands/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   grid[i][j] = 0 is land and 1 is water. An island is a maximal 4-directionally connected
 *   group of 0s; a closed island is one completely surrounded by 1s (it does not touch the
 *   grid boundary). Return the number of closed islands.
 *
 * Example 1:
 *   Input:  grid =
 *           [[1,1,1,1,1,1,1,0],[1,0,0,0,0,1,1,0],[1,0,1,0,1,1,1,0],[1,0,0,0,0,1,0,1],[1,1,1,1,1,1,1,0]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  grid = [[0,0,1,0,0],[0,1,0,1,0],[0,1,1,1,0]]
 *   Output: 1
 *
 * Example 3:
 *   Input:  grid =
 *           [[1,1,1,1,1,1,1],[1,0,0,0,0,0,1],[1,0,1,1,1,0,1],[1,0,1,0,1,0,1],[1,0,1,1,1,0,1],[1,0,0,0,0,0,1],[1,1,1,1,1,1,1]]
 *   Output: 2
 *
 * Constraints:
 *   1 <= m, n <= 100.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int closedIsland(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,1,1,1,1,1,1,0},{1,0,0,0,0,1,1,0},{1,0,1,0,1,1,1,0},{1,0,0,0,0,1,0,1},{1,1,1,1,1,1,1,0}};
        int expected = 2;
        check<int>(1, sol.closedIsland(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,0,1,0,0},{0,1,0,1,0},{0,1,1,1,0}};
        int expected = 1;
        check<int>(2, sol.closedIsland(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1,1,1,1,1,1},{1,0,0,0,0,0,1},{1,0,1,1,1,0,1},{1,0,1,0,1,0,1},{1,0,1,1,1,0,1},{1,0,0,0,0,0,1},{1,1,1,1,1,1,1}};
        int expected = 2;
        check<int>(3, sol.closedIsland(grid), expected);
    }
    summary();
    return 0;
}
