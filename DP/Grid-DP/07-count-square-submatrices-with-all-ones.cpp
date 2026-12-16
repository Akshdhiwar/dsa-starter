/*
 * Count Square Submatrices with All Ones
 * https://leetcode.com/problems/count-square-submatrices-with-all-ones/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given an m x n matrix of ones and zeros, return how many square submatrices have all ones.
 *
 * Example 1:
 *   Input:  matrix = [[0,1,1,1],[1,1,1,1],[0,1,1,1]]
 *   Output: 15
 *
 * Example 2:
 *   Input:  matrix = [[1,0,1],[1,1,0],[1,1,0]]
 *   Output: 7
 *
 * Constraints:
 *   1 <= m, n <= 300, matrix[i][j] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int countSquares(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{0,1,1,1},{1,1,1,1},{0,1,1,1}};
        int expected = 15;
        check<int>(1, sol.countSquares(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,0,1},{1,1,0},{1,1,0}};
        int expected = 7;
        check<int>(2, sol.countSquares(matrix), expected);
    }
}

int main() {
    cout << "--- Recursion ---\n";
    runTests<RecursionSolution>();
    cout << "--- Memoization ---\n";
    runTests<MemoizationSolution>();
    cout << "--- Tabulation ---\n";
    runTests<TabulationSolution>();
    cout << "--- SpaceOptimized ---\n";
    runTests<SpaceOptimizedSolution>();
    summary();
    return 0;
}
