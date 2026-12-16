/*
 * Sqrt(x)
 * https://leetcode.com/problems/sqrtx/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a non-negative integer x, return the square root of x rounded down to the nearest
 *   integer. You must not use any built-in exponent function or operator.
 *
 * Example 1:
 *   Input:  x = 4
 *   Output: 2
 *
 * Example 2:
 *   Input:  x = 8
 *   Output: 2
 *
 * Example 3:
 *   Input:  x = 0
 *   Output: 0
 *
 * Example 4:
 *   Input:  x = 2147483647
 *   Output: 46340
 *
 * Constraints:
 *   0 <= x <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mySqrt(int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int x = 4;
        int expected = 2;
        check<int>(1, sol.mySqrt(x), expected);
    }
    {  // Test 2
        int x = 8;
        int expected = 2;
        check<int>(2, sol.mySqrt(x), expected);
    }
    {  // Test 3
        int x = 0;
        int expected = 0;
        check<int>(3, sol.mySqrt(x), expected);
    }
    {  // Test 4
        int x = 2147483647;
        int expected = 46340;
        check<int>(4, sol.mySqrt(x), expected);
    }
    summary();
    return 0;
}
