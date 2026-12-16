/*
 * Divide Two Integers
 * https://leetcode.com/problems/divide-two-integers/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Divide two integers without using multiplication, division or mod operators. The result
 *   truncates toward zero. If the quotient overflows the 32-bit signed range, return the
 *   nearest bound (clamp to [-2^31, 2^31 - 1]).
 *
 * Example 1:
 *   Input:  dividend = 10, divisor = 3
 *   Output: 3
 *
 * Example 2:
 *   Input:  dividend = 7, divisor = -3
 *   Output: -2
 *
 * Example 3:
 *   Input:  dividend = -2^31, divisor = -1
 *   Output: 2^31 - 1
 *
 * Constraints:
 *   -2^31 <= dividend, divisor <= 2^31 - 1, divisor != 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int dividend = 10;
        int divisor = 3;
        int expected = 3;
        check<int>(1, sol.divide(dividend, divisor), expected);
    }
    {  // Test 2
        int dividend = 7;
        int divisor = -3;
        int expected = -2;
        check<int>(2, sol.divide(dividend, divisor), expected);
    }
    {  // Test 3
        int dividend = INT_MIN;
        int divisor = -1;
        int expected = INT_MAX;
        check<int>(3, sol.divide(dividend, divisor), expected);
    }
    summary();
    return 0;
}
