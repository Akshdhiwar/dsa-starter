/*
 * Coin Change
 * https://leetcode.com/problems/coin-change/
 * Topic: Dynamic Programming  >  Pattern: Unbounded Knapsack / Coin Change
 *
 * Problem:
 *   Given coin denominations and a total amount, return the fewest number of coins needed to
 *   make up that amount, or -1 if impossible. You have an infinite supply of each coin.
 *
 * Example 1:
 *   Input:  coins = [1,2,5], amount = 11
 *   Output: 3
 *
 * Example 2:
 *   Input:  coins = [2], amount = 3
 *   Output: -1
 *
 * Example 3:
 *   Input:  coins = [1], amount = 0
 *   Output: 0
 *
 * Constraints:
 *   1 <= coins.length <= 12, 1 <= coins[i] <= 2^31 - 1, 0 <= amount <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int coinChange(vector<int>& coins, int amount) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int coinChange(vector<int>& coins, int amount) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int coinChange(vector<int>& coins, int amount) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int coinChange(vector<int>& coins, int amount) {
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
        vector<int> coins = {1,2,5};
        int amount = 11;
        int expected = 3;
        check<int>(1, sol.coinChange(coins, amount), expected);
    }
    {  // Test 2
        vector<int> coins = {2};
        int amount = 3;
        int expected = -1;
        check<int>(2, sol.coinChange(coins, amount), expected);
    }
    {  // Test 3
        vector<int> coins = {1};
        int amount = 0;
        int expected = 0;
        check<int>(3, sol.coinChange(coins, amount), expected);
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
