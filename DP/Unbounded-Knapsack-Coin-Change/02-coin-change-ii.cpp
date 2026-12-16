/*
 * Coin Change II
 * https://leetcode.com/problems/coin-change-ii/
 * Topic: Dynamic Programming  >  Pattern: Unbounded Knapsack / Coin Change
 *
 * Problem:
 *   Return the number of combinations of coins that make up amount (0 if impossible). You have
 *   an infinite supply of each coin.
 *
 * Example 1:
 *   Input:  amount = 5, coins = [1,2,5]
 *   Output: 4
 *
 * Example 2:
 *   Input:  amount = 3, coins = [2]
 *   Output: 0
 *
 * Example 3:
 *   Input:  amount = 10, coins = [10]
 *   Output: 1
 *
 * Constraints:
 *   1 <= coins.length <= 300, 1 <= coins[i] <= 5000, 0 <= amount <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int change(int amount, vector<int>& coins) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int change(int amount, vector<int>& coins) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int change(int amount, vector<int>& coins) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int change(int amount, vector<int>& coins) {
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
        int amount = 5;
        vector<int> coins = {1,2,5};
        int expected = 4;
        check<int>(1, sol.change(amount, coins), expected);
    }
    {  // Test 2
        int amount = 3;
        vector<int> coins = {2};
        int expected = 0;
        check<int>(2, sol.change(amount, coins), expected);
    }
    {  // Test 3
        int amount = 10;
        vector<int> coins = {10};
        int expected = 1;
        check<int>(3, sol.change(amount, coins), expected);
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
