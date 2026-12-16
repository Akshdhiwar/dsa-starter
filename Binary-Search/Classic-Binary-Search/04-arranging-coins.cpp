/*
 * Arranging Coins
 * https://leetcode.com/problems/arranging-coins/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   You have n coins and want to build a staircase where the i-th row has exactly i coins. The
 *   last row may be incomplete. Return the number of complete rows.
 *
 * Example 1:
 *   Input:  n = 5
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 8
 *   Output: 3
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: 1
 *
 * Example 4:
 *   Input:  n = 2147483647
 *   Output: 65535
 *
 * Constraints:
 *   1 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int arrangeCoins(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        int expected = 2;
        check<int>(1, sol.arrangeCoins(n), expected);
    }
    {  // Test 2
        int n = 8;
        int expected = 3;
        check<int>(2, sol.arrangeCoins(n), expected);
    }
    {  // Test 3
        int n = 1;
        int expected = 1;
        check<int>(3, sol.arrangeCoins(n), expected);
    }
    {  // Test 4
        int n = 2147483647;
        int expected = 65535;
        check<int>(4, sol.arrangeCoins(n), expected);
    }
    summary();
    return 0;
}
