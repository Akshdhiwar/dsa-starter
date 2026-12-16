/*
 * Valid Sudoku
 * https://leetcode.com/problems/valid-sudoku/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Determine if a 9 x 9 Sudoku board is valid. Only the filled cells need to be validated:
 *   each row, each column and each of the nine 3 x 3 sub-boxes must contain the digits 1-9
 *   without repetition. Empty cells are '.'.
 *
 * Example 1:
 *   Input:  board =
 *           [['5','3','.','.','7','.','.','.','.'],['6','.','.','1','9','5','.','.','.'],['.','9','8','.','.','.','.','6','.'],['8','.','.','.','6','.','.','.','3'],['4','.','.','8','.','3','.','.','1'],['7','.','.','.','2','.','.','.','6'],['.','6','.','.','.','.','2','8','.'],['.','.','.','4','1','9','.','.','5'],['.','.','.','.','8','.','.','7','9']]
 *   Output: true
 *
 * Example 2:
 *   Input:  board =
 *           [['8','3','.','.','7','.','.','.','.'],['6','.','.','1','9','5','.','.','.'],['.','9','8','.','.','.','.','6','.'],['8','.','.','.','6','.','.','.','3'],['4','.','.','8','.','3','.','.','1'],['7','.','.','.','2','.','.','.','6'],['.','6','.','.','.','.','2','8','.'],['.','.','.','4','1','9','.','.','5'],['.','.','.','.','8','.','.','7','9']]
 *   Output: false
 *
 * Constraints:
 *   board.length == 9, board[i].length == 9, board[i][j] is a digit 1-9 or '.'.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> board = {{'5','3','.','.','7','.','.','.','.'},{'6','.','.','1','9','5','.','.','.'},{'.','9','8','.','.','.','.','6','.'},{'8','.','.','.','6','.','.','.','3'},{'4','.','.','8','.','3','.','.','1'},{'7','.','.','.','2','.','.','.','6'},{'.','6','.','.','.','.','2','8','.'},{'.','.','.','4','1','9','.','.','5'},{'.','.','.','.','8','.','.','7','9'}};
        bool expected = true;
        check<bool>(1, sol.isValidSudoku(board), expected);
    }
    {  // Test 2
        vector<vector<char>> board = {{'8','3','.','.','7','.','.','.','.'},{'6','.','.','1','9','5','.','.','.'},{'.','9','8','.','.','.','.','6','.'},{'8','.','.','.','6','.','.','.','3'},{'4','.','.','8','.','3','.','.','1'},{'7','.','.','.','2','.','.','.','6'},{'.','6','.','.','.','.','2','8','.'},{'.','.','.','4','1','9','.','.','5'},{'.','.','.','.','8','.','.','7','9'}};
        bool expected = false;
        check<bool>(2, sol.isValidSudoku(board), expected);
    }
    summary();
    return 0;
}
