/*
 * Number of Submatrices that Sum to Target
 * https://leetcode.com/problems/number-of-submatrices-that-sum-to-target/
 * Topic: Matrix  >  Pattern: 2D Prefix Sum
 *
 * Problem:
 *   Given a matrix and a target, return the number of non-empty submatrices that sum to
 *   target. A submatrix x1, y1, x2, y2 is the set of all cells matrix[x][y] with x1 <= x <= x2
 *   and y1 <= y <= y2.
 *
 * Example 1:
 *   Input:  matrix = [[0,1,0],[1,1,1],[0,1,0]], target = 0
 *   Output: 4
 *
 * Example 2:
 *   Input:  matrix = [[1,-1],[-1,1]], target = 0
 *   Output: 5
 *
 * Example 3:
 *   Input:  matrix = [[904]], target = 0
 *   Output: 0
 *
 * Constraints:
 *   1 <= matrix.length <= 100, 1 <= matrix[0].length <= 100, -1000 <= matrix[i][j] <= 1000,
 *   -10^8 <= target <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{0,1,0},{1,1,1},{0,1,0}};
        int target = 0;
        int expected = 4;
        check<int>(1, sol.numSubmatrixSumTarget(matrix, target), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,-1},{-1,1}};
        int target = 0;
        int expected = 5;
        check<int>(2, sol.numSubmatrixSumTarget(matrix, target), expected);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{904}};
        int target = 0;
        int expected = 0;
        check<int>(3, sol.numSubmatrixSumTarget(matrix, target), expected);
    }
    summary();
    return 0;
}
