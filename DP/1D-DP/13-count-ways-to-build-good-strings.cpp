/*
 * Count Ways to Build Good Strings
 * https://leetcode.com/problems/count-ways-to-build-good-strings/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   Starting with an empty string, you may append '0' exactly `zero` times or '1' exactly
 *   `one` times per step. A good string has length in [low, high]. Return the number of
 *   different good strings modulo 1e9+7.
 *
 * Example 1:
 *   Input:  low = 3, high = 3, zero = 1, one = 1
 *   Output: 8
 *
 * Example 2:
 *   Input:  low = 2, high = 3, zero = 1, one = 2
 *   Output: 5
 *
 * Constraints:
 *   1 <= low <= high <= 10^5, 1 <= zero, one <= low
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int countGoodStrings(int low, int high, int zero, int one) {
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
        int low = 3;
        int high = 3;
        int zero = 1;
        int one = 1;
        int expected = 8;
        check<int>(1, sol.countGoodStrings(low, high, zero, one), expected);
    }
    {  // Test 2
        int low = 2;
        int high = 3;
        int zero = 1;
        int one = 2;
        int expected = 5;
        check<int>(2, sol.countGoodStrings(low, high, zero, one), expected);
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
