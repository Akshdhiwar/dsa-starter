/*
 * Pow(x, n)
 * https://leetcode.com/problems/powx-n/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Implement pow(x, n), which calculates x raised to the power n.
 *
 * Example 1:
 *   Input:  x = 2.0, n = 10
 *   Output: 1024.0
 *
 * Example 2:
 *   Input:  x = 2.0, n = -2
 *   Output: 0.25
 *
 * Example 3:
 *   Input:  x = 1.0, n = -2147483648
 *   Output: 1.0
 *
 * Constraints:
 *   -100.0 < x < 100.0, -2^31 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        double x = 2.0;
        int n = 10;
        double expected = 1024.0;
        check<double>(1, sol.myPow(x, n), expected);
    }
    {  // Test 2
        double x = 2.0;
        int n = -2;
        double expected = 0.25;
        check<double>(2, sol.myPow(x, n), expected);
    }
    {  // Test 3
        double x = 1.0;
        int n = -2147483648;
        double expected = 1.0;
        check<double>(3, sol.myPow(x, n), expected);
    }
    summary();
    return 0;
}
