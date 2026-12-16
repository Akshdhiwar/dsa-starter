/*
 * Number of Ways to Stay in the Same Place After Some Steps
 * https://leetcode.com/problems/number-of-ways-to-stay-in-the-same-place-after-some-steps/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   A pointer starts at index 0 of an array of size arrLen. In each step it moves left, right
 *   or stays (never leaving the array). Return the number of ways to be back at index 0 after
 *   exactly steps steps, modulo 10^9+7.
 *
 * Example 1:
 *   Input:  steps = 3, arrLen = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  steps = 2, arrLen = 4
 *   Output: 2
 *
 * Example 3:
 *   Input:  steps = 4, arrLen = 2
 *   Output: 8
 *
 * Constraints:
 *   1 <= steps <= 500, 1 <= arrLen <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numWays(int steps, int arrLen) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numWays(int steps, int arrLen) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numWays(int steps, int arrLen) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numWays(int steps, int arrLen) {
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
        int steps = 3;
        int arrLen = 2;
        int expected = 4;
        check<int>(1, sol.numWays(steps, arrLen), expected);
    }
    {  // Test 2
        int steps = 2;
        int arrLen = 4;
        int expected = 2;
        check<int>(2, sol.numWays(steps, arrLen), expected);
    }
    {  // Test 3
        int steps = 4;
        int arrLen = 2;
        int expected = 8;
        check<int>(3, sol.numWays(steps, arrLen), expected);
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
