/*
 * Multiply Strings
 * https://leetcode.com/problems/multiply-strings/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Problem:
 *   Given two non-negative integers num1 and num2 represented as strings, return their product
 *   as a string. You must not use any built-in BigInteger library or convert the inputs to
 *   integers directly.
 *
 * Example 1:
 *   Input:  num1 = "2", num2 = "3"
 *   Output: "6"
 *
 * Example 2:
 *   Input:  num1 = "123", num2 = "456"
 *   Output: "56088"
 *
 * Example 3:
 *   Input:  num1 = "0", num2 = "999"
 *   Output: "0"
 *
 * Constraints:
 *   1 <= num1.length, num2.length <= 200, digits only, no leading zeros except the number 0
 *   itself.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string multiply(string num1, string num2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string num1 = "2";
        string num2 = "3";
        string expected = "6";
        check<string>(1, sol.multiply(num1, num2), expected);
    }
    {  // Test 2
        string num1 = "123";
        string num2 = "456";
        string expected = "56088";
        check<string>(2, sol.multiply(num1, num2), expected);
    }
    {  // Test 3
        string num1 = "0";
        string num2 = "999";
        string expected = "0";
        check<string>(3, sol.multiply(num1, num2), expected);
    }
    summary();
    return 0;
}
