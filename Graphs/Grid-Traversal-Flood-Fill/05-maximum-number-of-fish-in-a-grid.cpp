/*
 * Maximum Number of Fish in a Grid
 * https://leetcode.com/problems/maximum-number-of-fish-in-a-grid/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   grid[r][c] = 0 is a land cell, otherwise it is a water cell containing grid[r][c] fish. A
 *   fisher may start on any water cell, then repeatedly catch all fish in the current cell
 *   and/or move to an adjacent water cell. Return the maximum fish that can be caught, or 0 if
 *   there is no water cell.
 *
 * Example 1:
 *   Input:  grid = [[0,2,1,0],[4,0,0,3],[1,0,0,4],[0,3,2,0]]
 *   Output: 7
 *
 * Example 2:
 *   Input:  grid = [[1,0,0,0],[0,0,0,0],[0,0,0,0],[0,0,0,1]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= m, n <= 10, 0 <= grid[i][j] <= 10.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,2,1,0},{4,0,0,3},{1,0,0,4},{0,3,2,0}};
        int expected = 7;
        check<int>(1, sol.findMaxFish(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,0,0,0},{0,0,0,0},{0,0,0,0},{0,0,0,1}};
        int expected = 1;
        check<int>(2, sol.findMaxFish(grid), expected);
    }
    summary();
    return 0;
}
