/*
 * Water Bottles
 * https://leetcode.com/problems/water-bottles/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   You start with numBottles full bottles. You may exchange numExchange empty bottles for one
 *   full bottle. Return the maximum number of bottles you can drink.
 *
 * Example 1:
 *   Input:  numBottles = 9, numExchange = 3
 *   Output: 13
 *
 * Example 2:
 *   Input:  numBottles = 15, numExchange = 4
 *   Output: 19
 *
 * Constraints:
 *   1 <= numBottles <= 100, 2 <= numExchange <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int numBottles = 9;
        int numExchange = 3;
        int expected = 13;
        check<int>(1, sol.numWaterBottles(numBottles, numExchange), expected);
    }
    {  // Test 2
        int numBottles = 15;
        int numExchange = 4;
        int expected = 19;
        check<int>(2, sol.numWaterBottles(numBottles, numExchange), expected);
    }
    summary();
    return 0;
}
