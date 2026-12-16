/*
 * Spiral Matrix
 * https://leetcode.com/problems/spiral-matrix/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   Given an m x n matrix, return all elements of the matrix in spiral order.
 *
 * Example 1:
 *   Input:  matrix = [[1,2,3],[4,5,6],[7,8,9]]
 *   Output: [1,2,3,6,9,8,7,4,5]
 *
 * Example 2:
 *   Input:  matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]
 *   Output: [1,2,3,4,8,12,11,10,9,5,6,7]
 *
 * Constraints:
 *   1 <= m, n <= 10, -100 <= matrix[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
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
        vector<int> expected = {1,2,3,6,9,8,7,4,5};
        check<vector<int>>(1, sol.spiralOrder(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12}};
        vector<int> expected = {1,2,3,4,8,12,11,10,9,5,6,7};
        check<vector<int>>(2, sol.spiralOrder(matrix), expected);
    }
    summary();
    return 0;
}
