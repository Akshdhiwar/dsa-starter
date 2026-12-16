/*
 * Calculate Money in Leetcode Bank
 * https://leetcode.com/problems/calculate-money-in-leetcode-bank/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Hercy deposits $1 on Monday, then $1 more than the previous day each day through Sunday.
 *   Every following Monday he deposits $1 more than the previous Monday. Return the total
 *   amount after n days.
 *
 * Example 1:
 *   Input:  n = 4
 *   Output: 10
 *
 * Example 2:
 *   Input:  n = 10
 *   Output: 37
 *
 * Example 3:
 *   Input:  n = 20
 *   Output: 96
 *
 * Constraints:
 *   1 <= n <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalMoney(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 4;
        int expected = 10;
        check<int>(1, sol.totalMoney(n), expected);
    }
    {  // Test 2
        int n = 10;
        int expected = 37;
        check<int>(2, sol.totalMoney(n), expected);
    }
    {  // Test 3
        int n = 20;
        int expected = 96;
        check<int>(3, sol.totalMoney(n), expected);
    }
    summary();
    return 0;
}
