/*
 * Number of Ways to Rearrange Sticks With K Sticks Visible
 * https://leetcode.com/problems/number-of-ways-to-rearrange-sticks-with-k-sticks-visible/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   There are n uniquely-sized sticks with lengths 1..n. Arrange them left to right so that
 *   exactly k sticks are visible (a stick is visible if no longer stick is to its left).
 *   Return the number of arrangements modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 3, k = 2
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 5, k = 5
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 20, k = 11
 *   Output: 647427950
 *
 * Constraints:
 *   1 <= n <= 1000, 1 <= k <= n
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int rearrangeSticks(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int rearrangeSticks(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int rearrangeSticks(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int rearrangeSticks(int n, int k) {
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
        int k = 2;
        int expected = 3;
        check<int>(1, sol.rearrangeSticks(n, k), expected);
    }
    {  // Test 2
        int n = 5;
        int k = 5;
        int expected = 1;
        check<int>(2, sol.rearrangeSticks(n, k), expected);
    }
    {  // Test 3
        int n = 20;
        int k = 11;
        int expected = 647427950;
        check<int>(3, sol.rearrangeSticks(n, k), expected);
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
