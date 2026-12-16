/*
 * Island Perimeter
 * https://leetcode.com/problems/island-perimeter/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   grid[i][j] = 1 is land, 0 is water. The grid contains exactly one island (connected
 *   4-directionally, no lakes inside). Cells are unit squares; return the perimeter of the
 *   island.
 *
 * Example 1:
 *   Input:  grid = [[0,1,0,0],[1,1,1,0],[0,1,0,0],[1,1,0,0]]
 *   Output: 16
 *
 * Example 2:
 *   Input:  grid = [[1]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  grid = [[1,0]]
 *   Output: 4
 *
 * Constraints:
 *   1 <= rows, cols <= 100.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1,0,0},{1,1,1,0},{0,1,0,0},{1,1,0,0}};
        int expected = 16;
        check<int>(1, sol.islandPerimeter(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1}};
        int expected = 4;
        check<int>(2, sol.islandPerimeter(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,0}};
        int expected = 4;
        check<int>(3, sol.islandPerimeter(grid), expected);
    }
    summary();
    return 0;
}
