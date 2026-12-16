/*
 * Power of Four
 * https://leetcode.com/problems/power-of-four/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Return true if n is a power of four, i.e. there exists an integer x such that n == 4^x.
 *
 * Example 1:
 *   Input:  n = 16
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 5
 *   Output: false
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: true
 *
 * Example 4:
 *   Input:  n = 8
 *   Output: false
 *
 * Constraints:
 *   -2^31 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPowerOfFour(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 16;
        bool expected = true;
        check<bool>(1, sol.isPowerOfFour(n), expected);
    }
    {  // Test 2
        int n = 5;
        bool expected = false;
        check<bool>(2, sol.isPowerOfFour(n), expected);
    }
    {  // Test 3
        int n = 1;
        bool expected = true;
        check<bool>(3, sol.isPowerOfFour(n), expected);
    }
    {  // Test 4
        int n = 8;
        bool expected = false;
        check<bool>(4, sol.isPowerOfFour(n), expected);
    }
    summary();
    return 0;
}
