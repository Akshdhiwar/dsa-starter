/*
 * Lemonade Change
 * https://leetcode.com/problems/lemonade-change/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   Each lemonade costs $5. Customers pay with $5, $10 or $20 bills in order; you start with
 *   no change. Return true if you can give correct change to every customer.
 *
 * Example 1:
 *   Input:  bills = [5,5,5,10,20]
 *   Output: true
 *
 * Example 2:
 *   Input:  bills = [5,5,10,10,20]
 *   Output: false
 *
 * Constraints:
 *   1 <= bills.length <= 10^5, bills[i] in {5, 10, 20}
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> bills = {5,5,5,10,20};
        bool expected = true;
        check<bool>(1, sol.lemonadeChange(bills), expected);
    }
    {  // Test 2
        vector<int> bills = {5,5,10,10,20};
        bool expected = false;
        check<bool>(2, sol.lemonadeChange(bills), expected);
    }
    summary();
    return 0;
}
