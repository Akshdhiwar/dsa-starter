/*
 * Minimum Path Sum
 * https://leetcode.com/problems/minimum-path-sum/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given an m x n grid of non-negative numbers, find a path from top-left to bottom-right
 *   (moving only right or down) that minimizes the sum of numbers along it.
 *
 * Example 1:
 *   Input:  grid = [[1,3,1],[1,5,1],[4,2,1]]
 *   Output: 7
 *
 * Example 2:
 *   Input:  grid = [[1,2,3],[4,5,6]]
 *   Output: 12
 *
 * Constraints:
 *   1 <= m, n <= 200, 0 <= grid[i][j] <= 200
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minPathSum(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{1,3,1},{1,5,1},{4,2,1}};
        int expected = 7;
        check<int>(1, sol.minPathSum(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,2,3},{4,5,6}};
        int expected = 12;
        check<int>(2, sol.minPathSum(grid), expected);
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
