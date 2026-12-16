/*
 * Out of Boundary Paths
 * https://leetcode.com/problems/out-of-boundary-paths/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   A ball starts at (startRow, startColumn) in an m x n grid and can move to an adjacent cell
 *   (or out of the grid) at most maxMove times. Return the number of paths that take the ball
 *   out of the grid, modulo 10^9+7.
 *
 * Example 1:
 *   Input:  m = 2, n = 2, maxMove = 2, startRow = 0, startColumn = 0
 *   Output: 6
 *
 * Example 2:
 *   Input:  m = 1, n = 3, maxMove = 3, startRow = 0, startColumn = 1
 *   Output: 12
 *
 * Constraints:
 *   1 <= m, n <= 50, 0 <= maxMove <= 50
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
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
        int m = 2;
        int n = 2;
        int maxMove = 2;
        int startRow = 0;
        int startColumn = 0;
        int expected = 6;
        check<int>(1, sol.findPaths(m, n, maxMove, startRow, startColumn), expected);
    }
    {  // Test 2
        int m = 1;
        int n = 3;
        int maxMove = 3;
        int startRow = 0;
        int startColumn = 1;
        int expected = 12;
        check<int>(2, sol.findPaths(m, n, maxMove, startRow, startColumn), expected);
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
