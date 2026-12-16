/*
 * Surrounded Regions
 * https://leetcode.com/problems/surrounded-regions/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   An m x n board contains 'X' and 'O'. Capture every region of 'O' that is 4-directionally
 *   surrounded by 'X' by flipping all its 'O's to 'X'. A region touching the border is not
 *   captured. Modify the board in place.
 *
 * Example 1:
 *   Input:  board = [['X','X','X','X'],['X','O','O','X'],['X','X','O','X'],['X','O','X','X']]
 *   Output: [['X','X','X','X'],['X','X','X','X'],['X','X','X','X'],['X','O','X','X']] (board
 *           after the call)
 *
 * Example 2:
 *   Input:  board = [['X']]
 *   Output: [['X']] (board after the call)
 *
 * Constraints:
 *   1 <= m, n <= 200.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void solve(vector<vector<char>>& board) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> board = {{'X','X','X','X'},{'X','O','O','X'},{'X','X','O','X'},{'X','O','X','X'}};
        sol.solve(board);
        vector<vector<char>> expected = {{'X','X','X','X'},{'X','X','X','X'},{'X','X','X','X'},{'X','O','X','X'}};
        check<vector<vector<char>>>(1, board, expected);
    }
    {  // Test 2
        vector<vector<char>> board = {{'X'}};
        sol.solve(board);
        vector<vector<char>> expected = {{'X'}};
        check<vector<vector<char>>>(2, board, expected);
    }
    summary();
    return 0;
}
