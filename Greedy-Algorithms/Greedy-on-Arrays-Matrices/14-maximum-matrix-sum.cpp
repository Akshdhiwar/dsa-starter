/*
 * Maximum Matrix Sum
 * https://leetcode.com/problems/maximum-matrix-sum/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   In one operation you may choose two adjacent elements (sharing a border) and multiply both
 *   by -1. Return the maximum possible sum of the matrix elements.
 *
 * Example 1:
 *   Input:  matrix = [[1,-1],[-1,1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  matrix = [[1,2,3],[-1,-2,-3],[1,2,3]]
 *   Output: 16
 *
 * Constraints:
 *   n == matrix.length == matrix[i].length, 2 <= n <= 250, -10^5 <= matrix[i][j] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{1,-1},{-1,1}};
        long long expected = 4;
        check<long long>(1, sol.maxMatrixSum(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,2,3},{-1,-2,-3},{1,2,3}};
        long long expected = 16;
        check<long long>(2, sol.maxMatrixSum(matrix), expected);
    }
    summary();
    return 0;
}
