/*
 * Add Binary
 * https://leetcode.com/problems/add-binary/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Given two binary strings a and b, return their sum as a binary string.
 *
 * Example 1:
 *   Input:  a = "11", b = "1"
 *   Output: "100"
 *
 * Example 2:
 *   Input:  a = "1010", b = "1011"
 *   Output: "10101"
 *
 * Example 3:
 *   Input:  a = "0", b = "0"
 *   Output: "0"
 *
 * Constraints:
 *   1 <= a.length, b.length <= 10^4, no leading zeros except for "0" itself
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string addBinary(string a, string b) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string a = "11";
        string b = "1";
        string expected = "100";
        check<string>(1, sol.addBinary(a, b), expected);
    }
    {  // Test 2
        string a = "1010";
        string b = "1011";
        string expected = "10101";
        check<string>(2, sol.addBinary(a, b), expected);
    }
    {  // Test 3
        string a = "0";
        string b = "0";
        string expected = "0";
        check<string>(3, sol.addBinary(a, b), expected);
    }
    summary();
    return 0;
}
