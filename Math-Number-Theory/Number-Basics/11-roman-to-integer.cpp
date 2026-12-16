/*
 * Roman to Integer
 * https://leetcode.com/problems/roman-to-integer/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Convert a Roman numeral (I, V, X, L, C, D, M with the usual subtractive forms like IV, IX,
 *   XL, XC, CD, CM) to an integer.
 *
 * Example 1:
 *   Input:  s = "III"
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "LVIII"
 *   Output: 58
 *
 * Example 3:
 *   Input:  s = "MCMXCIV"
 *   Output: 1994
 *
 * Constraints:
 *   1 <= s.length <= 15, s is a valid Roman numeral in [1, 3999].
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "III";
        int expected = 3;
        check<int>(1, sol.romanToInt(s), expected);
    }
    {  // Test 2
        string s = "LVIII";
        int expected = 58;
        check<int>(2, sol.romanToInt(s), expected);
    }
    {  // Test 3
        string s = "MCMXCIV";
        int expected = 1994;
        check<int>(3, sol.romanToInt(s), expected);
    }
    summary();
    return 0;
}
