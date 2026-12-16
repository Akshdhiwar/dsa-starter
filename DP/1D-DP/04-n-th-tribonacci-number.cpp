/*
 * N-th Tribonacci Number
 * https://leetcode.com/problems/n-th-tribonacci-number/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   T0=0, T1=1, T2=1, and Tn+3 = Tn + Tn+1 + Tn+2. Given n, return Tn.
 *
 * Example 1:
 *   Input:  n = 4
 *   Output: 4
 *
 * Example 2:
 *   Input:  n = 25
 *   Output: 1389537
 *
 * Example 3:
 *   Input:  n = 0
 *   Output: 0
 *
 * Constraints:
 *   0 <= n <= 37; the answer fits in a 32-bit integer.
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int tribonacci(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int tribonacci(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int tribonacci(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int tribonacci(int n) {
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
        int n = 4;
        int expected = 4;
        check<int>(1, sol.tribonacci(n), expected);
    }
    {  // Test 2
        int n = 25;
        int expected = 1389537;
        check<int>(2, sol.tribonacci(n), expected);
    }
    {  // Test 3
        int n = 0;
        int expected = 0;
        check<int>(3, sol.tribonacci(n), expected);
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
