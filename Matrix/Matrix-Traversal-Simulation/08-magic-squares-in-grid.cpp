/*
 * Magic Squares In Grid
 * https://leetcode.com/problems/magic-squares-in-grid/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   A 3 x 3 magic square is a 3 x 3 grid filled with distinct numbers from 1 to 9 such that
 *   each row, column, and both diagonals all have the same sum. Given a row x col grid of
 *   integers, return how many 3 x 3 magic square subgrids are in it.
 *
 * Example 1:
 *   Input:  grid = [[4,3,8,4],[9,5,1,9],[2,7,6,2]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  grid = [[8]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= row, col <= 10, 0 <= grid[i][j] <= 15
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numMagicSquaresInside(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{4,3,8,4},{9,5,1,9},{2,7,6,2}};
        int expected = 1;
        check<int>(1, sol.numMagicSquaresInside(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{8}};
        int expected = 0;
        check<int>(2, sol.numMagicSquaresInside(grid), expected);
    }
    summary();
    return 0;
}
