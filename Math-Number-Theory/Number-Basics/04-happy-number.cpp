/*
 * Happy Number
 * https://leetcode.com/problems/happy-number/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   A happy number: repeatedly replace n by the sum of the squares of its digits; it is happy
 *   if the process reaches 1 (rather than looping forever). Return true if n is happy.
 *
 * Example 1:
 *   Input:  n = 19
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 2
 *   Output: false
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: true
 *
 * Constraints:
 *   1 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isHappy(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 19;
        bool expected = true;
        check<bool>(1, sol.isHappy(n), expected);
    }
    {  // Test 2
        int n = 2;
        bool expected = false;
        check<bool>(2, sol.isHappy(n), expected);
    }
    {  // Test 3
        int n = 1;
        bool expected = true;
        check<bool>(3, sol.isHappy(n), expected);
    }
    summary();
    return 0;
}
