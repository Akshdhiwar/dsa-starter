/*
 * Perfect Squares
 * https://leetcode.com/problems/perfect-squares/
 * Topic: Dynamic Programming  >  Pattern: Unbounded Knapsack / Coin Change
 *
 * Problem:
 *   Return the least number of perfect square numbers (1, 4, 9, 16, ...) that sum to n.
 *
 * Example 1:
 *   Input:  n = 12
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 13
 *   Output: 2
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numSquares(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numSquares(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numSquares(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numSquares(int n) {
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
        int n = 12;
        int expected = 3;
        check<int>(1, sol.numSquares(n), expected);
    }
    {  // Test 2
        int n = 13;
        int expected = 2;
        check<int>(2, sol.numSquares(n), expected);
    }
    {  // Test 3
        int n = 1;
        int expected = 1;
        check<int>(3, sol.numSquares(n), expected);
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
