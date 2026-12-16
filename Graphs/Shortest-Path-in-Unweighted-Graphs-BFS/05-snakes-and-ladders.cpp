/*
 * Snakes And Ladders
 * https://leetcode.com/problems/snakes-and-ladders/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   An n x n board labelled 1..n^2 in boustrophedon order starting at the bottom-left. Each
 *   move goes from square curr to any square in [curr+1, min(curr+6, n^2)]; if that square has
 *   a snake or ladder (board value != -1) you must take it to its destination. Start at square
 *   1; return the least number of moves to reach square n^2, or -1.
 *
 * Example 1:
 *   Input:  board =
 *           [[-1,-1,-1,-1,-1,-1],[-1,-1,-1,-1,-1,-1],[-1,-1,-1,-1,-1,-1],[-1,35,-1,-1,13,-1],[-1,-1,-1,-1,-1,-1],[-1,15,-1,-1,-1,-1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  board = [[-1,-1],[-1,3]]
 *   Output: 1
 *
 * Constraints:
 *   2 <= n <= 20, board[i][j] is -1 or in [1, n^2], squares 1 and n^2 have no snake or ladder.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> board = {{-1,-1,-1,-1,-1,-1},{-1,-1,-1,-1,-1,-1},{-1,-1,-1,-1,-1,-1},{-1,35,-1,-1,13,-1},{-1,-1,-1,-1,-1,-1},{-1,15,-1,-1,-1,-1}};
        int expected = 4;
        check<int>(1, sol.snakesAndLadders(board), expected);
    }
    {  // Test 2
        vector<vector<int>> board = {{-1,-1},{-1,3}};
        int expected = 1;
        check<int>(2, sol.snakesAndLadders(board), expected);
    }
    summary();
    return 0;
}
