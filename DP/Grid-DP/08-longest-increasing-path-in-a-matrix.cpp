/*
 * Longest Increasing Path In a Matrix
 * https://leetcode.com/problems/longest-increasing-path-in-a-matrix/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given an m x n integer matrix, return the length of the longest strictly increasing path.
 *   From each cell you may move left, right, up or down (no diagonals, no wrap- around).
 *
 * Example 1:
 *   Input:  matrix = [[9,9,4],[6,6,8],[2,1,1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  matrix = [[3,4,5],[3,2,6],[2,2,1]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  matrix = [[1]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= m, n <= 200, 0 <= matrix[i][j] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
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
        vector<vector<int>> matrix = {{9,9,4},{6,6,8},{2,1,1}};
        int expected = 4;
        check<int>(1, sol.longestIncreasingPath(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{3,4,5},{3,2,6},{2,2,1}};
        int expected = 4;
        check<int>(2, sol.longestIncreasingPath(matrix), expected);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{1}};
        int expected = 1;
        check<int>(3, sol.longestIncreasingPath(matrix), expected);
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
