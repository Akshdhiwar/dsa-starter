/*
 * N Queens
 * https://leetcode.com/problems/n-queens/
 * Topic: Backtracking  >  Pattern: Constraint Satisfaction (N-Queens, Sudoku)
 *
 * Problem:
 *   Place n queens on an n x n chessboard so that no two queens attack each other. Return all
 *   distinct solutions in any order, where each solution is a board with 'Q' for a queen and
 *   '.' for an empty space.
 *
 * Example 1:
 *   Input:  n = 4
 *   Output: [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: [["Q"]]
 *
 * Constraints:
 *   1 <= n <= 9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 4;
        vector<vector<string>> expected = {{".Q..","...Q","Q...","..Q."},{"..Q.","Q...","...Q",".Q.."}};
        check<vector<vector<string>>>(1, sol.solveNQueens(n), expected, true);
    }
    {  // Test 2
        int n = 1;
        vector<vector<string>> expected = {{"Q"}};
        check<vector<vector<string>>>(2, sol.solveNQueens(n), expected, true);
    }
    summary();
    return 0;
}
