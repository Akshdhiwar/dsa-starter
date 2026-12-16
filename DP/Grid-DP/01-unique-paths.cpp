/*
 * Unique Paths
 * https://leetcode.com/problems/unique-paths/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   A robot starts at the top-left of an m x n grid and can only move right or down. Return
 *   the number of unique paths to the bottom-right corner.
 *
 * Example 1:
 *   Input:  m = 3, n = 7
 *   Output: 28
 *
 * Example 2:
 *   Input:  m = 3, n = 2
 *   Output: 3
 *
 * Example 3:
 *   Input:  m = 1, n = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= m, n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int uniquePaths(int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int uniquePaths(int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int uniquePaths(int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int uniquePaths(int m, int n) {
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
        int m = 3;
        int n = 7;
        int expected = 28;
        check<int>(1, sol.uniquePaths(m, n), expected);
    }
    {  // Test 2
        int m = 3;
        int n = 2;
        int expected = 3;
        check<int>(2, sol.uniquePaths(m, n), expected);
    }
    {  // Test 3
        int m = 1;
        int n = 1;
        int expected = 1;
        check<int>(3, sol.uniquePaths(m, n), expected);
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
