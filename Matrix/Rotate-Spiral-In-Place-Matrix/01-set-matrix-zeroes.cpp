/*
 * Set Matrix Zeroes
 * https://leetcode.com/problems/set-matrix-zeroes/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   Given an m x n integer matrix, if an element is 0, set its entire row and column to 0's.
 *   You must do it in place.
 *
 * Example 1:
 *   Input:  matrix = [[1,1,1],[1,0,1],[1,1,1]]
 *   Output: [[1,0,1],[0,0,0],[1,0,1]] (matrix after the call)
 *
 * Example 2:
 *   Input:  matrix = [[0,1,2,0],[3,4,5,2],[1,3,1,5]]
 *   Output: [[0,0,0,0],[0,4,5,0],[0,3,1,0]] (matrix after the call)
 *
 * Constraints:
 *   1 <= m, n <= 200, -2^31 <= matrix[i][j] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{1,1,1},{1,0,1},{1,1,1}};
        sol.setZeroes(matrix);
        vector<vector<int>> expected = {{1,0,1},{0,0,0},{1,0,1}};
        check<vector<vector<int>>>(1, matrix, expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{0,1,2,0},{3,4,5,2},{1,3,1,5}};
        sol.setZeroes(matrix);
        vector<vector<int>> expected = {{0,0,0,0},{0,4,5,0},{0,3,1,0}};
        check<vector<vector<int>>>(2, matrix, expected);
    }
    summary();
    return 0;
}
