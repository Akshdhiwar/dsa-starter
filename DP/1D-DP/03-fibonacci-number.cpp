/*
 * Fibonacci Number
 * https://leetcode.com/problems/fibonacci-number/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   F(0)=0, F(1)=1, F(n)=F(n-1)+F(n-2). Given n, return F(n).
 *
 * Example 1:
 *   Input:  n = 2
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 3
 *   Output: 2
 *
 * Example 3:
 *   Input:  n = 4
 *   Output: 3
 *
 * Example 4:
 *   Input:  n = 10
 *   Output: 55
 *
 * Constraints:
 *   0 <= n <= 30
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int fib(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
  int calculateFib(int n, vector<int> &dp) {

    if (dp[n] != -1)
      return dp[n];

    return dp[n] = calculateFib(n - 1, dp) + calculateFib(n - 2, dp);
  }

  int fib(int n) {
    // your earlier attempt
    vector<int> dp(n + 1, -1);

    dp[0] = 0;
    dp[1] = 1;

    return calculateFib(n, dp);
  }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int fib(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int fib(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
  { // Test 1
    int n = 2;
    int expected = 1;
    check<int>(1, sol.fib(n), expected);
  }
  { // Test 2
    int n = 3;
    int expected = 2;
    check<int>(2, sol.fib(n), expected);
  }
  { // Test 3
    int n = 4;
    int expected = 3;
    check<int>(3, sol.fib(n), expected);
  }
  { // Test 4
    int n = 10;
    int expected = 55;
    check<int>(4, sol.fib(n), expected);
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
