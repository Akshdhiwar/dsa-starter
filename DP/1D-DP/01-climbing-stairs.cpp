/*
 * Climbing Stairs
 * https://leetcode.com/problems/climbing-stairs/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   You are climbing a staircase that takes n steps to reach the top. Each time you can climb
 *   1 or 2 steps. In how many distinct ways can you climb to the top?
 *
 * Example 1:
 *   Input:  n = 2
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 3
 *   Output: 3
 *
 * Example 3:
 *   Input:  n = 5
 *   Output: 8
 *
 * Constraints:
 *   1 <= n <= 45
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int climbStairs(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
  int check(int n, vector<int> &dp) {

    for (int i : dp) {
      cout << i << " ";
    }
    cout << endl;

    if (n < 0)
      return 0;

    if (dp[n] != -1)
      return dp[n];

    dp[n] = check(n - 1, dp) + check(n - 2, dp);

    return dp[n];
  }

  int climbStairs(int n) {
    // your earlier attempt

    vector<int> dp(n + 1, -1);
    dp[0] = 0;
    dp[1] = 1;
    dp[2] = 2;

    check(n, dp);
    return dp[n];
  }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int climbStairs(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int climbStairs(int n) {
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
    int expected = 2;
    check<int>(1, sol.climbStairs(n), expected);
  }
  { // Test 2
    int n = 3;
    int expected = 3;
    check<int>(2, sol.climbStairs(n), expected);
  }
  { // Test 3
    int n = 5;
    int expected = 8;
    check<int>(3, sol.climbStairs(n), expected);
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
