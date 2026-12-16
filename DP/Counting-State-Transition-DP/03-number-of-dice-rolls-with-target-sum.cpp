/*
 * Number of Dice Rolls with Target Sum
 * https://leetcode.com/problems/number-of-dice-rolls-with-target-sum/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   You have n dice, each with k faces numbered 1..k. Return the number of ways the faces can
 *   sum to target, modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 1, k = 6, target = 3
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 2, k = 6, target = 7
 *   Output: 6
 *
 * Example 3:
 *   Input:  n = 30, k = 30, target = 500
 *   Output: 222616187
 *
 * Constraints:
 *   1 <= n, k <= 30, 1 <= target <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numRollsToTarget(int n, int k, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numRollsToTarget(int n, int k, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numRollsToTarget(int n, int k, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numRollsToTarget(int n, int k, int target) {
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
        int n = 1;
        int k = 6;
        int target = 3;
        int expected = 1;
        check<int>(1, sol.numRollsToTarget(n, k, target), expected);
    }
    {  // Test 2
        int n = 2;
        int k = 6;
        int target = 7;
        int expected = 6;
        check<int>(2, sol.numRollsToTarget(n, k, target), expected);
    }
    {  // Test 3
        int n = 30;
        int k = 30;
        int target = 500;
        int expected = 222616187;
        check<int>(3, sol.numRollsToTarget(n, k, target), expected);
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
