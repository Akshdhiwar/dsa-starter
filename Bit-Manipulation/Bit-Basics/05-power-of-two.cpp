/*
 * Power of Two
 * https://leetcode.com/problems/power-of-two/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Return true if n is a power of two, i.e. there exists an integer x such that n == 2^x.
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 16
 *   Output: true
 *
 * Example 3:
 *   Input:  n = 3
 *   Output: false
 *
 * Example 4:
 *   Input:  n = -16
 *   Output: false
 *
 * Constraints:
 *   -2^31 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 1;
        bool expected = true;
        check<bool>(1, sol.isPowerOfTwo(n), expected);
    }
    {  // Test 2
        int n = 16;
        bool expected = true;
        check<bool>(2, sol.isPowerOfTwo(n), expected);
    }
    {  // Test 3
        int n = 3;
        bool expected = false;
        check<bool>(3, sol.isPowerOfTwo(n), expected);
    }
    {  // Test 4
        int n = -16;
        bool expected = false;
        check<bool>(4, sol.isPowerOfTwo(n), expected);
    }
    summary();
    return 0;
}
