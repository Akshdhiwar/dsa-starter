/*
 * Max Area of Island
 * https://leetcode.com/problems/max-area-of-island/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   grid[i][j] = 1 is land, 0 is water. An island is a group of 1's connected 4-directionally.
 *   Return the maximum area of an island, or 0 if there is none.
 *
 * Example 1:
 *   Input:  grid =
 *           [[0,0,1,0,0,0,0,1,0,0,0,0,0],[0,0,0,0,0,0,0,1,1,1,0,0,0],[0,1,1,0,1,0,0,0,0,0,0,0,0],[0,1,0,0,1,1,0,0,1,0,1,0,0],[0,1,0,0,1,1,0,0,1,1,1,0,0],[0,0,0,0,0,0,0,0,0,0,1,0,0],[0,0,0,0,0,0,0,1,1,1,0,0,0],[0,0,0,0,0,0,0,1,1,0,0,0,0]]
 *   Output: 6
 *
 * Example 2:
 *   Input:  grid = [[0,0,0,0,0,0,0,0]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 50.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,0,1,0,0,0,0,1,0,0,0,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,1,1,0,1,0,0,0,0,0,0,0,0},{0,1,0,0,1,1,0,0,1,0,1,0,0},{0,1,0,0,1,1,0,0,1,1,1,0,0},{0,0,0,0,0,0,0,0,0,0,1,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,0,0,0,0,0,0,1,1,0,0,0,0}};
        int expected = 6;
        check<int>(1, sol.maxAreaOfIsland(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,0,0,0,0,0,0,0}};
        int expected = 0;
        check<int>(2, sol.maxAreaOfIsland(grid), expected);
    }
    summary();
    return 0;
}
