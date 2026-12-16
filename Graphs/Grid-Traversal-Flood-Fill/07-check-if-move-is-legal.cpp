/*
 * Check if Move Is Legal
 * https://leetcode.com/problems/check-if-move-is-legal/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   An 8 x 8 board has '.' for free cells, 'B' for black and 'W' for white. Playing `color` at
 *   the free cell (rMove, cMove) is legal if it is the endpoint of a good line (horizontal,
 *   vertical or diagonal) of length >= 3: the endpoints are the same color and all the cells
 *   strictly between are the opposite color. Return true if the move is legal.
 *
 * Example 1:
 *   Input:  board =
 *           [['.','.','.','B','.','.','.','.'],['.','.','.','W','.','.','.','.'],['.','.','.','W','.','.','.','.'],['.','.','.','W','.','.','.','.'],['W','B','B','.','W','W','W','B'],['.','.','.','B','.','.','.','.'],['.','.','.','B','.','.','.','.'],['.','.','.','W','.','.','.','.']],
 *           rMove = 4, cMove = 3, color = 'B'
 *   Output: true
 *
 * Example 2:
 *   Input:  board =
 *           [['.','.','.','.','.','.','.','.'],['.','B','.','.','W','.','.','.'],['.','.','W','.','.','.','.','.'],['.','.','.','W','B','.','.','.'],['.','.','.','.','.','.','.','.'],['.','.','.','.','B','W','.','.'],['.','.','.','.','.','.','W','.'],['.','.','.','.','.','.','.','B']],
 *           rMove = 4, cMove = 4, color = 'W'
 *   Output: false
 *
 * Constraints:
 *   board.length == board[r].length == 8, board[rMove][cMove] == '.'.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkMove(vector<vector<char>>& board, int rMove, int cMove, char color) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> board = {{'.','.','.','B','.','.','.','.'},{'.','.','.','W','.','.','.','.'},{'.','.','.','W','.','.','.','.'},{'.','.','.','W','.','.','.','.'},{'W','B','B','.','W','W','W','B'},{'.','.','.','B','.','.','.','.'},{'.','.','.','B','.','.','.','.'},{'.','.','.','W','.','.','.','.'}};
        int rMove = 4;
        int cMove = 3;
        char color = 'B';
        bool expected = true;
        check<bool>(1, sol.checkMove(board, rMove, cMove, color), expected);
    }
    {  // Test 2
        vector<vector<char>> board = {{'.','.','.','.','.','.','.','.'},{'.','B','.','.','W','.','.','.'},{'.','.','W','.','.','.','.','.'},{'.','.','.','W','B','.','.','.'},{'.','.','.','.','.','.','.','.'},{'.','.','.','.','B','W','.','.'},{'.','.','.','.','.','.','W','.'},{'.','.','.','.','.','.','.','B'}};
        int rMove = 4;
        int cMove = 4;
        char color = 'W';
        bool expected = false;
        check<bool>(2, sol.checkMove(board, rMove, cMove, color), expected);
    }
    summary();
    return 0;
}
