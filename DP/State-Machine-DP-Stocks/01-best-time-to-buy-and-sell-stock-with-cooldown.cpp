/*
 * Best Time to Buy And Sell Stock With Cooldown
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/
 * Topic: Dynamic Programming  >  Pattern: State Machine DP (Stocks)
 *
 * Problem:
 *   prices[i] is the stock price on day i. You may complete as many transactions as you like,
 *   but after you sell you cannot buy on the next day (cooldown one day) and cannot hold
 *   multiple shares. Return the maximum profit.
 *
 * Example 1:
 *   Input:  prices = [1,2,3,0,2]
 *   Output: 3
 *
 * Example 2:
 *   Input:  prices = [1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= prices.length <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxProfit(vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxProfit(vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxProfit(vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxProfit(vector<int>& prices) {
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
        vector<int> prices = {1,2,3,0,2};
        int expected = 3;
        check<int>(1, sol.maxProfit(prices), expected);
    }
    {  // Test 2
        vector<int> prices = {1};
        int expected = 0;
        check<int>(2, sol.maxProfit(prices), expected);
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
