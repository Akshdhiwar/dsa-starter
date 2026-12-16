/*
 * Matrix Diagonal Sum
 * https://leetcode.com/problems/matrix-diagonal-sum/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Given a square matrix mat, return the sum of the matrix diagonals: the primary diagonal
 *   plus the secondary diagonal, counting the center element only once.
 *
 * Example 1:
 *   Input:  mat = [[1,2,3],[4,5,6],[7,8,9]]
 *   Output: 25
 *
 * Example 2:
 *   Input:  mat = [[1,1,1,1],[1,1,1,1],[1,1,1,1],[1,1,1,1]]
 *   Output: 8
 *
 * Example 3:
 *   Input:  mat = [[5]]
 *   Output: 5
 *
 * Constraints:
 *   n == mat.length == mat[i].length, 1 <= n <= 100, 1 <= mat[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> mat = {{1,2,3},{4,5,6},{7,8,9}};
        int expected = 25;
        check<int>(1, sol.diagonalSum(mat), expected);
    }
    {  // Test 2
        vector<vector<int>> mat = {{1,1,1,1},{1,1,1,1},{1,1,1,1},{1,1,1,1}};
        int expected = 8;
        check<int>(2, sol.diagonalSum(mat), expected);
    }
    {  // Test 3
        vector<vector<int>> mat = {{5}};
        int expected = 5;
        check<int>(3, sol.diagonalSum(mat), expected);
    }
    summary();
    return 0;
}
