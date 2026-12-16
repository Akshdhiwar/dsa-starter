/*
 * Buy Two Chocolates
 * https://leetcode.com/problems/buy-two-chocolates/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   Buy exactly two chocolates so that you still have non-negative money left, minimizing the
 *   sum of their prices. Return the leftover money, or money itself if you cannot buy two.
 *
 * Example 1:
 *   Input:  prices = [1,2,2], money = 3
 *   Output: 0
 *
 * Example 2:
 *   Input:  prices = [3,2,3], money = 3
 *   Output: 3
 *
 * Example 3:
 *   Input:  prices = [1,1], money = 5
 *   Output: 3
 *
 * Constraints:
 *   2 <= prices.length <= 50, 1 <= prices[i] <= 100, 1 <= money <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> prices = {1,2,2};
        int money = 3;
        int expected = 0;
        check<int>(1, sol.buyChoco(prices, money), expected);
    }
    {  // Test 2
        vector<int> prices = {3,2,3};
        int money = 3;
        int expected = 3;
        check<int>(2, sol.buyChoco(prices, money), expected);
    }
    {  // Test 3
        vector<int> prices = {1,1};
        int money = 5;
        int expected = 3;
        check<int>(3, sol.buyChoco(prices, money), expected);
    }
    summary();
    return 0;
}
