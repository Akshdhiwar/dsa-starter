/*
 * String to Integer (atoi)
 * https://leetcode.com/problems/string-to-integer-atoi/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Implement atoi: skip leading whitespace, read an optional '+'/'-' sign, read digits until
 *   a non-digit, convert (empty -> 0), and clamp to the signed 32-bit range [-2^31, 2^31 - 1].
 *
 * Example 1:
 *   Input:  s = "42"
 *   Output: 42
 *
 * Example 2:
 *   Input:  s = "   -042"
 *   Output: -42
 *
 * Example 3:
 *   Input:  s = "1337c0d3"
 *   Output: 1337
 *
 * Example 4:
 *   Input:  s = "words and 987"
 *   Output: 0
 *
 * Example 5:
 *   Input:  s = "-91283472332"
 *   Output: -2^31
 *
 * Constraints:
 *   0 <= s.length <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "42";
        int expected = 42;
        check<int>(1, sol.myAtoi(s), expected);
    }
    {  // Test 2
        string s = "   -042";
        int expected = -42;
        check<int>(2, sol.myAtoi(s), expected);
    }
    {  // Test 3
        string s = "1337c0d3";
        int expected = 1337;
        check<int>(3, sol.myAtoi(s), expected);
    }
    {  // Test 4
        string s = "words and 987";
        int expected = 0;
        check<int>(4, sol.myAtoi(s), expected);
    }
    {  // Test 5
        string s = "-91283472332";
        int expected = INT_MIN;
        check<int>(5, sol.myAtoi(s), expected);
    }
    summary();
    return 0;
}
