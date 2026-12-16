/*
 * Palindrome Number
 * https://leetcode.com/problems/palindrome-number/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Given an integer x, return true if x is a palindrome, and false otherwise.
 *
 * Example 1:
 *   Input:  x = 121
 *   Output: true
 *
 * Example 2:
 *   Input:  x = -121
 *   Output: false
 *
 * Example 3:
 *   Input:  x = 10
 *   Output: false
 *
 * Constraints:
 *   -2^31 <= x <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int x = 121;
        bool expected = true;
        check<bool>(1, sol.isPalindrome(x), expected);
    }
    {  // Test 2
        int x = -121;
        bool expected = false;
        check<bool>(2, sol.isPalindrome(x), expected);
    }
    {  // Test 3
        int x = 10;
        bool expected = false;
        check<bool>(3, sol.isPalindrome(x), expected);
    }
    summary();
    return 0;
}
