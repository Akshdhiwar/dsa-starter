/*
 * Minimum Falling Path Sum II
 * https://leetcode.com/problems/minimum-falling-path-sum-ii/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given an n x n integer matrix, return the minimum sum of a falling path with non-zero
 *   shifts: you pick one element from each row and no two elements in adjacent rows may be in
 *   the same column.
 *
 * Example 1:
 *   Input:  grid = [[1,2,3],[4,5,6],[7,8,9]]
 *   Output: 13
 *
 * Example 2:
 *   Input:  grid = [[7]]
 *   Output: 7
 *
 * Constraints:
 *   1 <= n <= 200, -99 <= grid[i][j] <= 99
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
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
        vector<vector<int>> grid = {{1,2,3},{4,5,6},{7,8,9}};
        int expected = 13;
        check<int>(1, sol.minFallingPathSum(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{7}};
        int expected = 7;
        check<int>(2, sol.minFallingPathSum(grid), expected);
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
