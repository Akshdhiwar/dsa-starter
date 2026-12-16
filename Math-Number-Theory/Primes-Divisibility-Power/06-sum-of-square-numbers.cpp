/*
 * Sum of Square Numbers
 * https://leetcode.com/problems/sum-of-square-numbers/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Given a non-negative integer c, decide whether there are two integers a and b such that
 *   a^2 + b^2 = c.
 *
 * Example 1:
 *   Input:  c = 5
 *   Output: true
 *
 * Example 2:
 *   Input:  c = 3
 *   Output: false
 *
 * Example 3:
 *   Input:  c = 0
 *   Output: true
 *
 * Constraints:
 *   0 <= c <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool judgeSquareSum(int c) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int c = 5;
        bool expected = true;
        check<bool>(1, sol.judgeSquareSum(c), expected);
    }
    {  // Test 2
        int c = 3;
        bool expected = false;
        check<bool>(2, sol.judgeSquareSum(c), expected);
    }
    {  // Test 3
        int c = 0;
        bool expected = true;
        check<bool>(3, sol.judgeSquareSum(c), expected);
    }
    summary();
    return 0;
}
