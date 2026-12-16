/*
 * Maximal Square
 * https://leetcode.com/problems/maximal-square/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given an m x n binary matrix filled with '0' and '1', find the largest square containing
 *   only '1's and return its area.
 *
 * Example 1:
 *   Input:  matrix =
 *           [['1','0','1','0','0'],['1','0','1','1','1'],['1','1','1','1','1'],['1','0','0','1','0']]
 *   Output: 4
 *
 * Example 2:
 *   Input:  matrix = [['0','1'],['1','0']]
 *   Output: 1
 *
 * Example 3:
 *   Input:  matrix = [['0']]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 300, matrix[i][j] is '0' or '1'
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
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
        vector<vector<char>> matrix = {{'1','0','1','0','0'},{'1','0','1','1','1'},{'1','1','1','1','1'},{'1','0','0','1','0'}};
        int expected = 4;
        check<int>(1, sol.maximalSquare(matrix), expected);
    }
    {  // Test 2
        vector<vector<char>> matrix = {{'0','1'},{'1','0'}};
        int expected = 1;
        check<int>(2, sol.maximalSquare(matrix), expected);
    }
    {  // Test 3
        vector<vector<char>> matrix = {{'0'}};
        int expected = 0;
        check<int>(3, sol.maximalSquare(matrix), expected);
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
