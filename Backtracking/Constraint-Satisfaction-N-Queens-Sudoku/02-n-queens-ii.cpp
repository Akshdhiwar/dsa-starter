/*
 * N Queens II
 * https://leetcode.com/problems/n-queens-ii/
 * Topic: Backtracking  >  Pattern: Constraint Satisfaction (N-Queens, Sudoku)
 *
 * Problem:
 *   Given an integer n, return the number of distinct solutions to the n-queens puzzle.
 *
 * Example 1:
 *   Input:  n = 4
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 8
 *   Output: 92
 *
 * Constraints:
 *   1 <= n <= 9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalNQueens(int n) {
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
        int expected = 2;
        check<int>(1, sol.totalNQueens(n), expected);
    }
    {  // Test 2
        int n = 1;
        int expected = 1;
        check<int>(2, sol.totalNQueens(n), expected);
    }
    {  // Test 3
        int n = 8;
        int expected = 92;
        check<int>(3, sol.totalNQueens(n), expected);
    }
    summary();
    return 0;
}
