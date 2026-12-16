/*
 * Best Time to Buy and Sell Stock III
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/
 * Topic: Dynamic Programming  >  Pattern: State Machine DP (Stocks)
 *
 * Problem:
 *   prices[i] is the stock price on day i. Find the maximum profit using at most two
 *   transactions; you may not hold more than one share at a time.
 *
 * Example 1:
 *   Input:  prices = [3,3,5,0,0,3,1,4]
 *   Output: 6
 *
 * Example 2:
 *   Input:  prices = [1,2,3,4,5]
 *   Output: 4
 *
 * Example 3:
 *   Input:  prices = [7,6,4,3,1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= prices.length <= 10^5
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
        vector<int> prices = {3,3,5,0,0,3,1,4};
        int expected = 6;
        check<int>(1, sol.maxProfit(prices), expected);
    }
    {  // Test 2
        vector<int> prices = {1,2,3,4,5};
        int expected = 4;
        check<int>(2, sol.maxProfit(prices), expected);
    }
    {  // Test 3
        vector<int> prices = {7,6,4,3,1};
        int expected = 0;
        check<int>(3, sol.maxProfit(prices), expected);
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
