/*
 * Rotting Oranges
 * https://leetcode.com/problems/rotting-oranges/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   grid cells: 0 empty, 1 fresh orange, 2 rotten orange. Every minute any fresh orange
 *   4-directionally adjacent to a rotten one becomes rotten. Return the minimum minutes until
 *   no fresh orange remains, or -1 if impossible.
 *
 * Example 1:
 *   Input:  grid = [[2,1,1],[1,1,0],[0,1,1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  grid = [[2,1,1],[0,1,1],[1,0,1]]
 *   Output: -1
 *
 * Example 3:
 *   Input:  grid = [[0,2]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 10.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{2,1,1},{1,1,0},{0,1,1}};
        int expected = 4;
        check<int>(1, sol.orangesRotting(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{2,1,1},{0,1,1},{1,0,1}};
        int expected = -1;
        check<int>(2, sol.orangesRotting(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{0,2}};
        int expected = 0;
        check<int>(3, sol.orangesRotting(grid), expected);
    }
    summary();
    return 0;
}
