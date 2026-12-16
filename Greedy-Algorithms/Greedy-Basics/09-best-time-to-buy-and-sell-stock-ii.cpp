/*
 * Best Time to Buy And Sell Stock II
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   prices[i] is the stock price on day i. You may buy and sell any number of times but hold
 *   at most one share at a time. Return the maximum profit.
 *
 * Example 1:
 *   Input:  prices = [7,1,5,3,6,4]
 *   Output: 7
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
 *   1 <= prices.length <= 3*10^4, 0 <= prices[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> prices = {7,1,5,3,6,4};
        int expected = 7;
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
    summary();
    return 0;
}
