/*
 * Knight Dialer
 * https://leetcode.com/problems/knight-dialer/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   A chess knight is placed on a phone keypad (digits 0-9) and makes n-1 knight moves,
 *   landing on digits. Return how many distinct numbers of length n can be dialed, modulo
 *   10^9+7.
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: 10
 *
 * Example 2:
 *   Input:  n = 2
 *   Output: 20
 *
 * Example 3:
 *   Input:  n = 3131
 *   Output: 136006598
 *
 * Constraints:
 *   1 <= n <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int knightDialer(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int knightDialer(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int knightDialer(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int knightDialer(int n) {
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
        int expected = 10;
        check<int>(1, sol.knightDialer(n), expected);
    }
    {  // Test 2
        int n = 2;
        int expected = 20;
        check<int>(2, sol.knightDialer(n), expected);
    }
    {  // Test 3
        int n = 3131;
        int expected = 136006598;
        check<int>(3, sol.knightDialer(n), expected);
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
