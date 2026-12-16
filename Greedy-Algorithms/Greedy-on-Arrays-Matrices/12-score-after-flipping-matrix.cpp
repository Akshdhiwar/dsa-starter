/*
 * Score After Flipping Matrix
 * https://leetcode.com/problems/score-after-flipping-matrix/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   Each row of the binary matrix is a binary number. A move flips every value in a row or a
 *   column. Return the highest possible sum of the row binary numbers after any number of
 *   moves.
 *
 * Example 1:
 *   Input:  grid = [[0,0,1,1],[1,0,1,0],[1,1,0,0]]
 *   Output: 39
 *
 * Example 2:
 *   Input:  grid = [[0]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= m, n <= 20, grid[i][j] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int matrixScore(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,0,1,1},{1,0,1,0},{1,1,0,0}};
        int expected = 39;
        check<int>(1, sol.matrixScore(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0}};
        int expected = 1;
        check<int>(2, sol.matrixScore(grid), expected);
    }
    summary();
    return 0;
}
