/*
 * Fruit into Basket
 * https://leetcode.com/problems/fruit-into-baskets/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   fruits[i] is the type of fruit on the i-th tree in a row. You have two baskets, each
 *   holding one type only. Starting from any tree, pick exactly one fruit from every tree
 *   moving right until you cannot. Return the maximum number of fruits you can pick.
 *
 * Example 1:
 *   Input:  fruits = [1,2,1]
 *   Output: 3
 *
 * Example 2:
 *   Input:  fruits = [0,1,2,2]
 *   Output: 3
 *
 * Example 3:
 *   Input:  fruits = [1,2,3,2,2]
 *   Output: 4
 *
 * Constraints:
 *   1 <= fruits.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> fruits = {1,2,1};
        int expected = 3;
        check<int>(1, sol.totalFruit(fruits), expected);
    }
    {  // Test 2
        vector<int> fruits = {0,1,2,2};
        int expected = 3;
        check<int>(2, sol.totalFruit(fruits), expected);
    }
    {  // Test 3
        vector<int> fruits = {1,2,3,2,2};
        int expected = 4;
        check<int>(3, sol.totalFruit(fruits), expected);
    }
    summary();
    return 0;
}
