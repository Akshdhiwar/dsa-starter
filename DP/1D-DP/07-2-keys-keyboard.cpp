/*
 * 2 Keys Keyboard
 * https://leetcode.com/problems/2-keys-keyboard/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   A notepad starts with one 'A'. Each step you can Copy All or Paste. Return the minimum
 *   number of steps to get exactly n 'A's.
 *
 * Example 1:
 *   Input:  n = 3
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: 0
 *
 * Example 3:
 *   Input:  n = 9
 *   Output: 6
 *
 * Constraints:
 *   1 <= n <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minSteps(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minSteps(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minSteps(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minSteps(int n) {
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
        int n = 3;
        int expected = 3;
        check<int>(1, sol.minSteps(n), expected);
    }
    {  // Test 2
        int n = 1;
        int expected = 0;
        check<int>(2, sol.minSteps(n), expected);
    }
    {  // Test 3
        int n = 9;
        int expected = 6;
        check<int>(3, sol.minSteps(n), expected);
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
