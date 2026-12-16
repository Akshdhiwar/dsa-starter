/*
 * 01 Matrix
 * https://leetcode.com/problems/01-matrix/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   Given an m x n binary matrix, return a matrix where each cell holds the distance (moves in
 *   4 directions) to the nearest 0.
 *
 * Example 1:
 *   Input:  mat = [[0,0,0],[0,1,0],[0,0,0]]
 *   Output: [[0,0,0],[0,1,0],[0,0,0]]
 *
 * Example 2:
 *   Input:  mat = [[0,0,0],[0,1,0],[1,1,1]]
 *   Output: [[0,0,0],[0,1,0],[1,2,1]]
 *
 * Constraints:
 *   1 <= m, n <= 10^4, m*n <= 10^4, at least one 0 in mat.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> mat = {{0,0,0},{0,1,0},{0,0,0}};
        vector<vector<int>> expected = {{0,0,0},{0,1,0},{0,0,0}};
        check<vector<vector<int>>>(1, sol.updateMatrix(mat), expected);
    }
    {  // Test 2
        vector<vector<int>> mat = {{0,0,0},{0,1,0},{1,1,1}};
        vector<vector<int>> expected = {{0,0,0},{0,1,0},{1,2,1}};
        check<vector<vector<int>>>(2, sol.updateMatrix(mat), expected);
    }
    summary();
    return 0;
}
