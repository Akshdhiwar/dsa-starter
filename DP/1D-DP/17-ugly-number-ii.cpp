/*
 * Ugly Number II
 * https://leetcode.com/problems/ugly-number-ii/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   An ugly number is a positive integer whose prime factors are limited to 2, 3 and 5. Return
 *   the n-th ugly number (1 is the first).
 *
 * Example 1:
 *   Input:  n = 10
 *   Output: 12
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 15
 *   Output: 24
 *
 * Constraints:
 *   1 <= n <= 1690
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int nthUglyNumber(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int nthUglyNumber(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int nthUglyNumber(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int nthUglyNumber(int n) {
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
        int n = 10;
        int expected = 12;
        check<int>(1, sol.nthUglyNumber(n), expected);
    }
    {  // Test 2
        int n = 1;
        int expected = 1;
        check<int>(2, sol.nthUglyNumber(n), expected);
    }
    {  // Test 3
        int n = 15;
        int expected = 24;
        check<int>(3, sol.nthUglyNumber(n), expected);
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
