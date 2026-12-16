/*
 * Best Time to Buy and Sell Stock with Transaction Fee
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/
 * Topic: Dynamic Programming  >  Pattern: State Machine DP (Stocks)
 *
 * Problem:
 *   prices[i] is the stock price on day i and fee is a transaction fee paid per transaction.
 *   You may complete as many transactions as you like, holding at most one share. Return the
 *   maximum profit.
 *
 * Example 1:
 *   Input:  prices = [1,3,2,8,4,9], fee = 2
 *   Output: 8
 *
 * Example 2:
 *   Input:  prices = [1,3,7,5,10,3], fee = 3
 *   Output: 6
 *
 * Constraints:
 *   1 <= prices.length <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxProfit(vector<int>& prices, int fee) {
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
        vector<int> prices = {1,3,2,8,4,9};
        int fee = 2;
        int expected = 8;
        check<int>(1, sol.maxProfit(prices, fee), expected);
    }
    {  // Test 2
        vector<int> prices = {1,3,7,5,10,3};
        int fee = 3;
        int expected = 6;
        check<int>(2, sol.maxProfit(prices, fee), expected);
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
