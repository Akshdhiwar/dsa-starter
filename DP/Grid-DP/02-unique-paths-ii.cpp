/*
 * Unique Paths II
 * https://leetcode.com/problems/unique-paths-ii/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Like Unique Paths, but obstacleGrid[i][j] == 1 marks an obstacle that cannot be stepped
 *   on. Return the number of unique paths from top-left to bottom-right.
 *
 * Example 1:
 *   Input:  obstacleGrid = [[0,0,0],[0,1,0],[0,0,0]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  obstacleGrid = [[0,1],[0,0]]
 *   Output: 1
 *
 * Example 3:
 *   Input:  obstacleGrid = [[1]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= m, n <= 100, grid[i][j] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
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
        vector<vector<int>> obstacleGrid = {{0,0,0},{0,1,0},{0,0,0}};
        int expected = 2;
        check<int>(1, sol.uniquePathsWithObstacles(obstacleGrid), expected);
    }
    {  // Test 2
        vector<vector<int>> obstacleGrid = {{0,1},{0,0}};
        int expected = 1;
        check<int>(2, sol.uniquePathsWithObstacles(obstacleGrid), expected);
    }
    {  // Test 3
        vector<vector<int>> obstacleGrid = {{1}};
        int expected = 0;
        check<int>(3, sol.uniquePathsWithObstacles(obstacleGrid), expected);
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
