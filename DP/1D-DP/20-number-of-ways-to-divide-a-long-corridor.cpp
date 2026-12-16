/*
 * Number of Ways to Divide a Long Corridor
 * https://leetcode.com/problems/number-of-ways-to-divide-a-long-corridor/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   A corridor is a string of 'S' (seat) and 'P' (plant). Place dividers between positions so
 *   each section has exactly two seats (plants are free). Return the number of ways modulo
 *   1e9+7 (0 if impossible).
 *
 * Example 1:
 *   Input:  corridor = "SSPPSPS"
 *   Output: 3
 *
 * Example 2:
 *   Input:  corridor = "PPSPSP"
 *   Output: 1
 *
 * Example 3:
 *   Input:  corridor = "S"
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numberOfWays(string corridor) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numberOfWays(string corridor) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numberOfWays(string corridor) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numberOfWays(string corridor) {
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
        string corridor = "SSPPSPS";
        int expected = 3;
        check<int>(1, sol.numberOfWays(corridor), expected);
    }
    {  // Test 2
        string corridor = "PPSPSP";
        int expected = 1;
        check<int>(2, sol.numberOfWays(corridor), expected);
    }
    {  // Test 3
        string corridor = "S";
        int expected = 0;
        check<int>(3, sol.numberOfWays(corridor), expected);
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
