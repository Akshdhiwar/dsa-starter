/*
 * Flip Columns For Maximum Number of Equal Rows
 * https://leetcode.com/problems/flip-columns-for-maximum-number-of-equal-rows/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   You may choose any number of columns and flip every value in them. Return the maximum
 *   number of rows that have all values equal after some number of flips.
 *
 * Example 1:
 *   Input:  matrix = [[0,1],[1,1]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  matrix = [[0,1],[1,0]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  matrix = [[0,0,0],[0,0,1],[1,1,0]]
 *   Output: 2
 *
 * Constraints:
 *   1 <= m, n <= 300, matrix[i][j] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{0,1},{1,1}};
        int expected = 1;
        check<int>(1, sol.maxEqualRowsAfterFlips(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{0,1},{1,0}};
        int expected = 2;
        check<int>(2, sol.maxEqualRowsAfterFlips(matrix), expected);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{0,0,0},{0,0,1},{1,1,0}};
        int expected = 2;
        check<int>(3, sol.maxEqualRowsAfterFlips(matrix), expected);
    }
    summary();
    return 0;
}
