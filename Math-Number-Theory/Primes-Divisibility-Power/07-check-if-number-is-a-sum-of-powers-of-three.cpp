/*
 * Check if Number is a Sum of Powers of Three
 * https://leetcode.com/problems/check-if-number-is-a-sum-of-powers-of-three/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Return true if n can be written as the sum of distinct powers of three (3^0, 3^1, ...).
 *
 * Example 1:
 *   Input:  n = 12
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 91
 *   Output: true
 *
 * Example 3:
 *   Input:  n = 21
 *   Output: false
 *
 * Constraints:
 *   1 <= n <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkPowersOfThree(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 12;
        bool expected = true;
        check<bool>(1, sol.checkPowersOfThree(n), expected);
    }
    {  // Test 2
        int n = 91;
        bool expected = true;
        check<bool>(2, sol.checkPowersOfThree(n), expected);
    }
    {  // Test 3
        int n = 21;
        bool expected = false;
        check<bool>(3, sol.checkPowersOfThree(n), expected);
    }
    summary();
    return 0;
}
