/*
 * Largest Submatrix With Rearrangements
 * https://leetcode.com/problems/largest-submatrix-with-rearrangements/
 * Topic: Matrix  >  Pattern: Matrix Greedy & Counting
 *
 * Problem:
 *   You are given a binary matrix of size m x n. You are allowed to rearrange the columns of
 *   the matrix in any order. Return the area of the largest submatrix within matrix where
 *   every element is 1 after reordering the columns optimally.
 *
 * Example 1:
 *   Input:  matrix = [[0,0,1],[1,1,1],[1,0,1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  matrix = [[1,0,1,0,1]]
 *   Output: 3
 *
 * Example 3:
 *   Input:  matrix = [[1,1,0],[1,0,1]]
 *   Output: 2
 *
 * Constraints:
 *   1 <= m * n <= 10^5, matrix[i][j] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestSubmatrix(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{0,0,1},{1,1,1},{1,0,1}};
        int expected = 4;
        check<int>(1, sol.largestSubmatrix(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,0,1,0,1}};
        int expected = 3;
        check<int>(2, sol.largestSubmatrix(matrix), expected);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{1,1,0},{1,0,1}};
        int expected = 2;
        check<int>(3, sol.largestSubmatrix(matrix), expected);
    }
    summary();
    return 0;
}
