/*
 * Final Prices With a Special Discount in a Shop
 * https://leetcode.com/problems/final-prices-with-a-special-discount-in-a-shop/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   For item i, you receive a discount equal to prices[j] where j is the smallest index > i
 *   with prices[j] <= prices[i] (no discount if none). Return the final price of every item.
 *
 * Example 1:
 *   Input:  prices = [8,4,6,2,3]
 *   Output: [4,2,4,2,3]
 *
 * Example 2:
 *   Input:  prices = [1,2,3,4,5]
 *   Output: [1,2,3,4,5]
 *
 * Example 3:
 *   Input:  prices = [10,1,1,6]
 *   Output: [9,0,1,6]
 *
 * Constraints:
 *   1 <= prices.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> prices = {8,4,6,2,3};
        vector<int> expected = {4,2,4,2,3};
        check<vector<int>>(1, sol.finalPrices(prices), expected);
    }
    {  // Test 2
        vector<int> prices = {1,2,3,4,5};
        vector<int> expected = {1,2,3,4,5};
        check<vector<int>>(2, sol.finalPrices(prices), expected);
    }
    {  // Test 3
        vector<int> prices = {10,1,1,6};
        vector<int> expected = {9,0,1,6};
        check<vector<int>>(3, sol.finalPrices(prices), expected);
    }
    summary();
    return 0;
}
