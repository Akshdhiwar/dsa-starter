/*
 * Count Servers that Communicate
 * https://leetcode.com/problems/count-servers-that-communicate/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   grid[i][j] = 1 means a server at that cell. Two servers communicate if they are in the
 *   same row or the same column. Return the number of servers that can communicate with at
 *   least one other server.
 *
 * Example 1:
 *   Input:  grid = [[1,0],[0,1]]
 *   Output: 0
 *
 * Example 2:
 *   Input:  grid = [[1,0],[1,1]]
 *   Output: 3
 *
 * Example 3:
 *   Input:  grid = [[1,1,0,0],[0,0,1,0],[0,0,1,0],[0,0,0,1]]
 *   Output: 4
 *
 * Constraints:
 *   1 <= m, n <= 250.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,0},{0,1}};
        int expected = 0;
        check<int>(1, sol.countServers(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,0},{1,1}};
        int expected = 3;
        check<int>(2, sol.countServers(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1,0,0},{0,0,1,0},{0,0,1,0},{0,0,0,1}};
        int expected = 4;
        check<int>(3, sol.countServers(grid), expected);
    }
    summary();
    return 0;
}
