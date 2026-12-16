/*
 * Greatest Common Divisor of Strings
 * https://leetcode.com/problems/greatest-common-divisor-of-strings/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   A string t divides s if s = t + t + ... + t. Given str1 and str2, return the largest
 *   string x such that x divides both of them (empty string if none).
 *
 * Example 1:
 *   Input:  str1 = "ABCABC", str2 = "ABC"
 *   Output: "ABC"
 *
 * Example 2:
 *   Input:  str1 = "ABABAB", str2 = "ABAB"
 *   Output: "AB"
 *
 * Example 3:
 *   Input:  str1 = "LEET", str2 = "CODE"
 *   Output: ""
 *
 * Constraints:
 *   1 <= str1.length, str2.length <= 1000, uppercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string str1 = "ABCABC";
        string str2 = "ABC";
        string expected = "ABC";
        check<string>(1, sol.gcdOfStrings(str1, str2), expected);
    }
    {  // Test 2
        string str1 = "ABABAB";
        string str2 = "ABAB";
        string expected = "AB";
        check<string>(2, sol.gcdOfStrings(str1, str2), expected);
    }
    {  // Test 3
        string str1 = "LEET";
        string str2 = "CODE";
        string expected = "";
        check<string>(3, sol.gcdOfStrings(str1, str2), expected);
    }
    summary();
    return 0;
}
