/*
 * Spiral Matrix III
 * https://leetcode.com/problems/spiral-matrix-iii/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   You start at (rStart, cStart) facing east on a rows x cols grid. Walk in a clockwise
 *   spiral (possibly outside the grid) and return the coordinates of the grid cells in the
 *   order they are visited, until all rows * cols cells have been visited.
 *
 * Example 1:
 *   Input:  rows = 1, cols = 4, rStart = 0, cStart = 0
 *   Output: [[0,0],[0,1],[0,2],[0,3]]
 *
 * Example 2:
 *   Input:  rows = 5, cols = 6, rStart = 1, cStart = 4
 *   Output: [[1,4],[1,5],[2,5],[2,4],[2,3],[1,3],[0,3],[0,4],[0,5],[3,5],[3,4],[3,3],[3,2],[2,2],[1,2],[0,2],[4,5],[4,4],[4,3],[4,2],[4,1],[3,1],[2,1],[1,1],[0,1],[4,0],[3,0],[2,0],[1,0],[0,0]]
 *
 * Constraints:
 *   1 <= rows, cols <= 100, 0 <= rStart < rows, 0 <= cStart < cols
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int rows = 1;
        int cols = 4;
        int rStart = 0;
        int cStart = 0;
        vector<vector<int>> expected = {{0,0},{0,1},{0,2},{0,3}};
        check<vector<vector<int>>>(1, sol.spiralMatrixIII(rows, cols, rStart, cStart), expected);
    }
    {  // Test 2
        int rows = 5;
        int cols = 6;
        int rStart = 1;
        int cStart = 4;
        vector<vector<int>> expected = {{1,4},{1,5},{2,5},{2,4},{2,3},{1,3},{0,3},{0,4},{0,5},{3,5},{3,4},{3,3},{3,2},{2,2},{1,2},{0,2},{4,5},{4,4},{4,3},{4,2},{4,1},{3,1},{2,1},{1,1},{0,1},{4,0},{3,0},{2,0},{1,0},{0,0}};
        check<vector<vector<int>>>(2, sol.spiralMatrixIII(rows, cols, rStart, cStart), expected);
    }
    summary();
    return 0;
}
