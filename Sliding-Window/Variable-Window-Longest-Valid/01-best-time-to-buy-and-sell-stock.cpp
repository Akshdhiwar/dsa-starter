/*
 * Best Time to Buy And Sell Stock
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   prices[i] is the stock price on day i. Choose one day to buy and a later day to sell to
 *   maximize profit. Return the maximum profit, or 0 if none is possible.
 *
 * Example 1:
 *   Input:  prices = [7,1,5,3,6,4]
 *   Output: 5
 *
 * Example 2:
 *   Input:  prices = [7,6,4,3,1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= prices.length <= 10^5, 0 <= prices[i] <= 10^4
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
        int expected = 5;
        check<int>(1, sol.maxProfit(prices), expected);
    }
    {  // Test 2
        vector<int> prices = {7,6,4,3,1};
        int expected = 0;
        check<int>(2, sol.maxProfit(prices), expected);
    }
    summary();
    return 0;
}
