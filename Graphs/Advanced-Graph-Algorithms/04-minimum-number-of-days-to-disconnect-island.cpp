/*
 * Minimum Number of Days to Disconnect Island
 * https://leetcode.com/problems/minimum-number-of-days-to-disconnect-island/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * Problem:
 *   A binary grid where an island is a maximal 4-directionally connected group of 1s. The grid
 *   is connected if it has exactly one island. In one day you may change any single land cell
 *   (1) to water (0). Return the minimum number of days to disconnect the grid.
 *
 * Example 1:
 *   Input:  grid = [[0,1,1,0],[0,1,1,0],[0,0,0,0]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  grid = [[1,1]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  grid = [[1,0,1]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDays(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1,1,0},{0,1,1,0},{0,0,0,0}};
        int expected = 2;
        check<int>(1, sol.minDays(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1}};
        int expected = 2;
        check<int>(2, sol.minDays(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,0,1}};
        int expected = 0;
        check<int>(3, sol.minDays(grid), expected);
    }
    summary();
    return 0;
}
