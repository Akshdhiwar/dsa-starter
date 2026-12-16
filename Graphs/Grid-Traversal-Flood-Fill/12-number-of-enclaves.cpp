/*
 * Number of Enclaves
 * https://leetcode.com/problems/number-of-enclaves/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   grid[i][j] = 0 is sea and 1 is land. A move walks from a land cell to an adjacent land
 *   cell or off the boundary. Return the number of land cells from which you cannot walk off
 *   the boundary of the grid in any number of moves.
 *
 * Example 1:
 *   Input:  grid = [[0,0,0,0],[1,0,1,0],[0,1,1,0],[0,0,0,0]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  grid = [[0,1,1,0],[0,0,1,0],[0,0,1,0],[0,0,0,0]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 500.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,0,0,0},{1,0,1,0},{0,1,1,0},{0,0,0,0}};
        int expected = 3;
        check<int>(1, sol.numEnclaves(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,1,1,0},{0,0,1,0},{0,0,1,0},{0,0,0,0}};
        int expected = 0;
        check<int>(2, sol.numEnclaves(grid), expected);
    }
    summary();
    return 0;
}
