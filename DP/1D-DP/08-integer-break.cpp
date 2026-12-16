/*
 * Integer Break
 * https://leetcode.com/problems/integer-break/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   Break n into the sum of k >= 2 positive integers and maximize the product of those
 *   integers. Return the maximum product.
 *
 * Example 1:
 *   Input:  n = 2
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 10
 *   Output: 36
 *
 * Example 3:
 *   Input:  n = 8
 *   Output: 18
 *
 * Constraints:
 *   2 <= n <= 58
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int integerBreak(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int integerBreak(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int integerBreak(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int integerBreak(int n) {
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
        int n = 2;
        int expected = 1;
        check<int>(1, sol.integerBreak(n), expected);
    }
    {  // Test 2
        int n = 10;
        int expected = 36;
        check<int>(2, sol.integerBreak(n), expected);
    }
    {  // Test 3
        int n = 8;
        int expected = 18;
        check<int>(3, sol.integerBreak(n), expected);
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
