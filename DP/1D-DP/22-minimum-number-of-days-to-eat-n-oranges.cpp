/*
 * Minimum Number of Days to Eat N Oranges
 * https://leetcode.com/problems/minimum-number-of-days-to-eat-n-oranges/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   There are n oranges. Each day you may: eat 1; if n divisible by 2 eat n/2; if n divisible
 *   by 3 eat 2*(n/3). Return the minimum days to eat all oranges.
 *
 * Example 1:
 *   Input:  n = 10
 *   Output: 4
 *
 * Example 2:
 *   Input:  n = 6
 *   Output: 3
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 2*10^9
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minDays(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minDays(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minDays(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minDays(int n) {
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
        int expected = 4;
        check<int>(1, sol.minDays(n), expected);
    }
    {  // Test 2
        int n = 6;
        int expected = 3;
        check<int>(2, sol.minDays(n), expected);
    }
    {  // Test 3
        int n = 1;
        int expected = 1;
        check<int>(3, sol.minDays(n), expected);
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
