/*
 * Valid Perfect Square
 * https://leetcode.com/problems/valid-perfect-square/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a positive integer num, return true if num is a perfect square, else false. Do not
 *   use any built-in library function such as sqrt.
 *
 * Example 1:
 *   Input:  num = 16
 *   Output: true
 *
 * Example 2:
 *   Input:  num = 14
 *   Output: false
 *
 * Example 3:
 *   Input:  num = 1
 *   Output: true
 *
 * Example 4:
 *   Input:  num = 2147483647
 *   Output: false
 *
 * Constraints:
 *   1 <= num <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPerfectSquare(int num) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int num = 16;
        bool expected = true;
        check<bool>(1, sol.isPerfectSquare(num), expected);
    }
    {  // Test 2
        int num = 14;
        bool expected = false;
        check<bool>(2, sol.isPerfectSquare(num), expected);
    }
    {  // Test 3
        int num = 1;
        bool expected = true;
        check<bool>(3, sol.isPerfectSquare(num), expected);
    }
    {  // Test 4
        int num = 2147483647;
        bool expected = false;
        check<bool>(4, sol.isPerfectSquare(num), expected);
    }
    summary();
    return 0;
}
