/*
 * Word Search
 * https://leetcode.com/problems/word-search/
 * Topic: Backtracking  >  Pattern: Grid & Path Search
 *
 * Problem:
 *   Given an m x n grid of characters board and a string word, return true if word exists in
 *   the grid. The word is constructed from letters of sequentially adjacent cells (horizontal
 *   or vertical); the same cell may not be used more than once.
 *
 * Example 1:
 *   Input:  board = [['A','B','C','E'],['S','F','C','S'],['A','D','E','E']], word = "ABCCED"
 *   Output: true
 *
 * Example 2:
 *   Input:  board = [['A','B','C','E'],['S','F','C','S'],['A','D','E','E']], word = "SEE"
 *   Output: true
 *
 * Example 3:
 *   Input:  board = [['A','B','C','E'],['S','F','C','S'],['A','D','E','E']], word = "ABCB"
 *   Output: false
 *
 * Constraints:
 *   1 <= m, n <= 6, 1 <= word.length <= 15
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> board = {{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}};
        string word = "ABCCED";
        bool expected = true;
        check<bool>(1, sol.exist(board, word), expected);
    }
    {  // Test 2
        vector<vector<char>> board = {{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}};
        string word = "SEE";
        bool expected = true;
        check<bool>(2, sol.exist(board, word), expected);
    }
    {  // Test 3
        vector<vector<char>> board = {{'A','B','C','E'},{'S','F','C','S'},{'A','D','E','E'}};
        string word = "ABCB";
        bool expected = false;
        check<bool>(3, sol.exist(board, word), expected);
    }
    summary();
    return 0;
}
