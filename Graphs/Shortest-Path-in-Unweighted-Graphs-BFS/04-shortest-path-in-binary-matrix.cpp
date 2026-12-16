/*
 * Shortest Path in Binary Matrix
 * https://leetcode.com/problems/shortest-path-in-binary-matrix/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   In an n x n binary matrix, find the length of the shortest clear path from (0,0) to
 *   (n-1,n-1): all visited cells are 0 and consecutive cells are 8-directionally adjacent. The
 *   length is the number of cells visited. Return -1 if there is no such path.
 *
 * Example 1:
 *   Input:  grid = [[0,1],[1,0]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  grid = [[0,0,0],[1,1,0],[1,1,0]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  grid = [[1,0,0],[1,1,0],[1,1,0]]
 *   Output: -1
 *
 * Constraints:
 *   1 <= n <= 100.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1},{1,0}};
        int expected = 2;
        check<int>(1, sol.shortestPathBinaryMatrix(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,0,0},{1,1,0},{1,1,0}};
        int expected = 4;
        check<int>(2, sol.shortestPathBinaryMatrix(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,0,0},{1,1,0},{1,1,0}};
        int expected = -1;
        check<int>(3, sol.shortestPathBinaryMatrix(grid), expected);
    }
    summary();
    return 0;
}
