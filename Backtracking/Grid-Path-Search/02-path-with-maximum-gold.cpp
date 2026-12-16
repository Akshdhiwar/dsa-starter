/*
 * Path with Maximum Gold
 * https://leetcode.com/problems/path-with-maximum-gold/
 * Topic: Backtracking  >  Pattern: Grid & Path Search
 *
 * Problem:
 *   In a gold mine grid, grid[i][j] is the gold in that cell (0 if empty). Start and stop
 *   collecting from any cell with gold; each step moves one cell up/down/left/right, you
 *   cannot visit a cell more than once and cannot enter a cell with 0 gold. Return the maximum
 *   gold you can collect.
 *
 * Example 1:
 *   Input:  grid = [[0,6,0],[5,8,7],[0,9,0]]
 *   Output: 24
 *
 * Example 2:
 *   Input:  grid = [[1,0,7],[2,0,6],[3,4,5],[0,3,0],[9,0,20]]
 *   Output: 28
 *
 * Constraints:
 *   1 <= m, n <= 15, 0 <= grid[i][j] <= 100, at most 25 cells contain gold.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getMaximumGold(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,6,0},{5,8,7},{0,9,0}};
        int expected = 24;
        check<int>(1, sol.getMaximumGold(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,0,7},{2,0,6},{3,4,5},{0,3,0},{9,0,20}};
        int expected = 28;
        check<int>(2, sol.getMaximumGold(grid), expected);
    }
    summary();
    return 0;
}
