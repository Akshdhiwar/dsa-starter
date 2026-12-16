/*
 * Number of Islands
 * https://leetcode.com/problems/number-of-islands/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   Given an m x n grid of '1' (land) and '0' (water), return the number of islands. An island
 *   is formed by connecting adjacent lands horizontally or vertically.
 *
 * Example 1:
 *   Input:  grid =
 *           [['1','1','1','1','0'],['1','1','0','1','0'],['1','1','0','0','0'],['0','0','0','0','0']]
 *   Output: 1
 *
 * Example 2:
 *   Input:  grid =
 *           [['1','1','0','0','0'],['1','1','0','0','0'],['0','0','1','0','0'],['0','0','0','1','1']]
 *   Output: 3
 *
 * Example 3:
 *   Input:  grid = [['0']]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 300, grid[i][j] is '0' or '1'.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> grid = {{'1','1','1','1','0'},{'1','1','0','1','0'},{'1','1','0','0','0'},{'0','0','0','0','0'}};
        int expected = 1;
        check<int>(1, sol.numIslands(grid), expected);
    }
    {  // Test 2
        vector<vector<char>> grid = {{'1','1','0','0','0'},{'1','1','0','0','0'},{'0','0','1','0','0'},{'0','0','0','1','1'}};
        int expected = 3;
        check<int>(2, sol.numIslands(grid), expected);
    }
    {  // Test 3
        vector<vector<char>> grid = {{'0'}};
        int expected = 0;
        check<int>(3, sol.numIslands(grid), expected);
    }
    summary();
    return 0;
}
