/*
 * Transpose Matrix
 * https://leetcode.com/problems/transpose-matrix/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Given a 2D integer array matrix, return the transpose of matrix: flip the matrix over its
 *   main diagonal, switching its row and column indices.
 *
 * Example 1:
 *   Input:  matrix = [[1,2,3],[4,5,6],[7,8,9]]
 *   Output: [[1,4,7],[2,5,8],[3,6,9]]
 *
 * Example 2:
 *   Input:  matrix = [[1,2,3],[4,5,6]]
 *   Output: [[1,4],[2,5],[3,6]]
 *
 * Constraints:
 *   1 <= m, n <= 1000, 1 <= m * n <= 10^5, -10^9 <= matrix[i][j] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
        vector<vector<int>> expected = {{1,4,7},{2,5,8},{3,6,9}};
        check<vector<vector<int>>>(1, sol.transpose(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,2,3},{4,5,6}};
        vector<vector<int>> expected = {{1,4},{2,5},{3,6}};
        check<vector<vector<int>>>(2, sol.transpose(matrix), expected);
    }
    summary();
    return 0;
}
