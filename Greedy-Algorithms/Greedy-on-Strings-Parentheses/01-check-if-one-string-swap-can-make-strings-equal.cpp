/*
 * Check if One String Swap Can Make Strings Equal
 * https://leetcode.com/problems/check-if-one-string-swap-can-make-strings-equal/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Two strings of equal length. A string swap picks two indices in one string (not
 *   necessarily different) and swaps their characters. Return true if you can make the strings
 *   equal by doing at most one string swap on exactly one of them.
 *
 * Example 1:
 *   Input:  s1 = "bank", s2 = "kanb"
 *   Output: true
 *
 * Example 2:
 *   Input:  s1 = "attack", s2 = "defend"
 *   Output: false
 *
 * Example 3:
 *   Input:  s1 = "kelb", s2 = "kelb"
 *   Output: true
 *
 * Constraints:
 *   1 <= s1.length, s2.length <= 100, s1.length == s2.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s1 = "bank";
        string s2 = "kanb";
        bool expected = true;
        check<bool>(1, sol.areAlmostEqual(s1, s2), expected);
    }
    {  // Test 2
        string s1 = "attack";
        string s2 = "defend";
        bool expected = false;
        check<bool>(2, sol.areAlmostEqual(s1, s2), expected);
    }
    {  // Test 3
        string s1 = "kelb";
        string s2 = "kelb";
        bool expected = true;
        check<bool>(3, sol.areAlmostEqual(s1, s2), expected);
    }
    summary();
    return 0;
}
