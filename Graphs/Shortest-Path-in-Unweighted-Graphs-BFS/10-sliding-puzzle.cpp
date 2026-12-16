/*
 * Sliding Puzzle
 * https://leetcode.com/problems/sliding-puzzle/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   A 2 x 3 board has tiles 1..5 and an empty square 0. A move swaps 0 with a 4-directionally
 *   adjacent tile. The puzzle is solved when the board is [[1,2,3],[4,5,0]]. Return the least
 *   number of moves to solve it, or -1 if impossible.
 *
 * Example 1:
 *   Input:  board = [[1,2,3],[4,0,5]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  board = [[1,2,3],[5,4,0]]
 *   Output: -1
 *
 * Example 3:
 *   Input:  board = [[4,1,2],[5,0,3]]
 *   Output: 5
 *
 * Example 4:
 *   Input:  board = [[1,2,3],[4,5,0]]
 *   Output: 0
 *
 * Constraints:
 *   board.length == 2, board[i].length == 3, values are a permutation of 0..5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int slidingPuzzle(vector<vector<int>>& board) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> board = {{1,2,3},{4,0,5}};
        int expected = 1;
        check<int>(1, sol.slidingPuzzle(board), expected);
    }
    {  // Test 2
        vector<vector<int>> board = {{1,2,3},{5,4,0}};
        int expected = -1;
        check<int>(2, sol.slidingPuzzle(board), expected);
    }
    {  // Test 3
        vector<vector<int>> board = {{4,1,2},{5,0,3}};
        int expected = 5;
        check<int>(3, sol.slidingPuzzle(board), expected);
    }
    {  // Test 4
        vector<vector<int>> board = {{1,2,3},{4,5,0}};
        int expected = 0;
        check<int>(4, sol.slidingPuzzle(board), expected);
    }
    summary();
    return 0;
}
