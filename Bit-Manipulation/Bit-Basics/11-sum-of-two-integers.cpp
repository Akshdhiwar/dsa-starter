/*
 * Sum of Two Integers
 * https://leetcode.com/problems/sum-of-two-integers/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Given two integers a and b, return their sum without using the operators + and -.
 *
 * Example 1:
 *   Input:  a = 1, b = 2
 *   Output: 3
 *
 * Example 2:
 *   Input:  a = 2, b = 3
 *   Output: 5
 *
 * Example 3:
 *   Input:  a = -1, b = 1
 *   Output: 0
 *
 * Constraints:
 *   -1000 <= a, b <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getSum(int a, int b) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int a = 1;
        int b = 2;
        int expected = 3;
        check<int>(1, sol.getSum(a, b), expected);
    }
    {  // Test 2
        int a = 2;
        int b = 3;
        int expected = 5;
        check<int>(2, sol.getSum(a, b), expected);
    }
    {  // Test 3
        int a = -1;
        int b = 1;
        int expected = 0;
        check<int>(3, sol.getSum(a, b), expected);
    }
    summary();
    return 0;
}
