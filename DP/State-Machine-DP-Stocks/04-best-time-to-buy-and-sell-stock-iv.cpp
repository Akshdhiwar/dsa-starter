/*
 * Best Time to Buy and Sell Stock IV
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iv/
 * Topic: Dynamic Programming  >  Pattern: State Machine DP (Stocks)
 *
 * Problem:
 *   Given prices and an integer k, find the maximum profit using at most k transactions; you
 *   may not hold more than one share at a time.
 *
 * Example 1:
 *   Input:  k = 2, prices = [2,4,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  k = 2, prices = [3,2,6,5,0,3]
 *   Output: 7
 *
 * Constraints:
 *   1 <= k <= 100, 1 <= prices.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxProfit(int k, vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxProfit(int k, vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxProfit(int k, vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxProfit(int k, vector<int>& prices) {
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
        int k = 2;
        vector<int> prices = {2,4,1};
        int expected = 2;
        check<int>(1, sol.maxProfit(k, prices), expected);
    }
    {  // Test 2
        int k = 2;
        vector<int> prices = {3,2,6,5,0,3};
        int expected = 7;
        check<int>(2, sol.maxProfit(k, prices), expected);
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
