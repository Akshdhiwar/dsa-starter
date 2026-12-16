/*
 * Rotate Image
 * https://leetcode.com/problems/rotate-image/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   You are given an n x n 2D matrix representing an image. Rotate the image by 90 degrees
 *   (clockwise) in place; do not allocate another 2D matrix.
 *
 * Example 1:
 *   Input:  matrix = [[1,2,3],[4,5,6],[7,8,9]]
 *   Output: [[7,4,1],[8,5,2],[9,6,3]] (matrix after the call)
 *
 * Example 2:
 *   Input:  matrix = [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]]
 *   Output: [[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]] (matrix after the call)
 *
 * Constraints:
 *   n == matrix.length == matrix[i].length, 1 <= n <= 20, -1000 <= matrix[i][j] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
        sol.rotate(matrix);
        vector<vector<int>> expected = {{7,4,1},{8,5,2},{9,6,3}};
        check<vector<vector<int>>>(1, matrix, expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{5,1,9,11},{2,4,8,10},{13,3,6,7},{15,14,12,16}};
        sol.rotate(matrix);
        vector<vector<int>> expected = {{15,13,2,5},{14,3,4,1},{12,6,8,9},{16,7,10,11}};
        check<vector<vector<int>>>(2, matrix, expected);
    }
    summary();
    return 0;
}
