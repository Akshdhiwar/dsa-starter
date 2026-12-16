/*
 * Integer to Roman
 * https://leetcode.com/problems/integer-to-roman/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Convert an integer to a Roman numeral.
 *
 * Example 1:
 *   Input:  num = 3
 *   Output: "III"
 *
 * Example 2:
 *   Input:  num = 58
 *   Output: "LVIII"
 *
 * Example 3:
 *   Input:  num = 1994
 *   Output: "MCMXCIV"
 *
 * Constraints:
 *   1 <= num <= 3999
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string intToRoman(int num) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int num = 3;
        string expected = "III";
        check<string>(1, sol.intToRoman(num), expected);
    }
    {  // Test 2
        int num = 58;
        string expected = "LVIII";
        check<string>(2, sol.intToRoman(num), expected);
    }
    {  // Test 3
        int num = 1994;
        string expected = "MCMXCIV";
        check<string>(3, sol.intToRoman(num), expected);
    }
    summary();
    return 0;
}
