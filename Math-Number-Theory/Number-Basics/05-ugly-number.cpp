/*
 * Ugly Number
 * https://leetcode.com/problems/ugly-number/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   An ugly number is a positive integer whose prime factors are limited to 2, 3, and 5.
 *   Return true if n is ugly.
 *
 * Example 1:
 *   Input:  n = 6
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: true
 *
 * Example 3:
 *   Input:  n = 14
 *   Output: false
 *
 * Example 4:
 *   Input:  n = 0
 *   Output: false
 *
 * Constraints:
 *   -2^31 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isUgly(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 6;
        bool expected = true;
        check<bool>(1, sol.isUgly(n), expected);
    }
    {  // Test 2
        int n = 1;
        bool expected = true;
        check<bool>(2, sol.isUgly(n), expected);
    }
    {  // Test 3
        int n = 14;
        bool expected = false;
        check<bool>(3, sol.isUgly(n), expected);
    }
    {  // Test 4
        int n = 0;
        bool expected = false;
        check<bool>(4, sol.isUgly(n), expected);
    }
    summary();
    return 0;
}
