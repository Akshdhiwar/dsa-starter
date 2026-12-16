/*
 * Largest Local Values in a Matrix
 * https://leetcode.com/problems/largest-local-values-in-a-matrix/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Given an n x n integer matrix grid, generate an integer matrix maxLocal of size (n - 2) x
 *   (n - 2) such that maxLocal[i][j] is the largest value in the 3 x 3 matrix in grid centered
 *   around row i + 1 and column j + 1.
 *
 * Example 1:
 *   Input:  grid = [[9,9,8,1],[5,6,2,6],[8,2,6,4],[6,2,2,2]]
 *   Output: [[9,9],[8,6]]
 *
 * Example 2:
 *   Input:  grid = [[1,1,1,1,1],[1,1,1,1,1],[1,1,2,1,1],[1,1,1,1,1],[1,1,1,1,1]]
 *   Output: [[2,2,2],[2,2,2],[2,2,2]]
 *
 * Constraints:
 *   3 <= n <= 100, 1 <= grid[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{9,9,8,1},{5,6,2,6},{8,2,6,4},{6,2,2,2}};
        vector<vector<int>> expected = {{9,9},{8,6}};
        check<vector<vector<int>>>(1, sol.largestLocal(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1,1,1,1},{1,1,1,1,1},{1,1,2,1,1},{1,1,1,1,1},{1,1,1,1,1}};
        vector<vector<int>> expected = {{2,2,2},{2,2,2},{2,2,2}};
        check<vector<vector<int>>>(2, sol.largestLocal(grid), expected);
    }
    summary();
    return 0;
}
