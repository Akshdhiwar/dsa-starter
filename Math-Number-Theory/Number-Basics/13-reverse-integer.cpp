/*
 * Reverse Integer
 * https://leetcode.com/problems/reverse-integer/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Given a signed 32-bit integer x, return x with its digits reversed. If reversing causes
 *   the value to go outside the signed 32-bit range, return 0.
 *
 * Example 1:
 *   Input:  x = 123
 *   Output: 321
 *
 * Example 2:
 *   Input:  x = -123
 *   Output: -321
 *
 * Example 3:
 *   Input:  x = 120
 *   Output: 21
 *
 * Example 4:
 *   Input:  x = 1534236469
 *   Output: 0
 *
 * Constraints:
 *   -2^31 <= x <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int x = 123;
        int expected = 321;
        check<int>(1, sol.reverse(x), expected);
    }
    {  // Test 2
        int x = -123;
        int expected = -321;
        check<int>(2, sol.reverse(x), expected);
    }
    {  // Test 3
        int x = 120;
        int expected = 21;
        check<int>(3, sol.reverse(x), expected);
    }
    {  // Test 4
        int x = 1534236469;
        int expected = 0;
        check<int>(4, sol.reverse(x), expected);
    }
    summary();
    return 0;
}
