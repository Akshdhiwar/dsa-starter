/*
 * Bitwise AND of Numbers Range
 * https://leetcode.com/problems/bitwise-and-of-numbers-range/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   Return the bitwise AND of all numbers in the inclusive range [left, right].
 *
 * Example 1:
 *   Input:  left = 5, right = 7
 *   Output: 4
 *
 * Example 2:
 *   Input:  left = 0, right = 0
 *   Output: 0
 *
 * Example 3:
 *   Input:  left = 1, right = 2147483647
 *   Output: 0
 *
 * Constraints:
 *   0 <= left <= right <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int left = 5;
        int right = 7;
        int expected = 4;
        check<int>(1, sol.rangeBitwiseAnd(left, right), expected);
    }
    {  // Test 2
        int left = 0;
        int right = 0;
        int expected = 0;
        check<int>(2, sol.rangeBitwiseAnd(left, right), expected);
    }
    {  // Test 3
        int left = 1;
        int right = 2147483647;
        int expected = 0;
        check<int>(3, sol.rangeBitwiseAnd(left, right), expected);
    }
    summary();
    return 0;
}
