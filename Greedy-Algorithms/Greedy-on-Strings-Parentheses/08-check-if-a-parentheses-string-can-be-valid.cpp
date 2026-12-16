/*
 * Check if a Parentheses String Can Be Valid
 * https://leetcode.com/problems/check-if-a-parentheses-string-can-be-valid/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   s is a parentheses string; locked[i] == '1' means s[i] cannot be changed, '0' means it can
 *   be changed to either bracket. Return true if s can be made a valid parentheses string.
 *
 * Example 1:
 *   Input:  s = ")", locked = "0"
 *   Output: false
 *
 * Constraints:
 *   n == s.length == locked.length, 1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canBeValid(string s, string locked) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "))()))";
        string locked = "010100";
        bool expected = true;
        check<bool>(1, sol.canBeValid(s, locked), expected);
    }
    {  // Test 2
        string s = "()()";
        string locked = "0000";
        bool expected = true;
        check<bool>(2, sol.canBeValid(s, locked), expected);
    }
    {  // Test 3
        string s = ")";
        string locked = "0";
        bool expected = false;
        check<bool>(3, sol.canBeValid(s, locked), expected);
    }
    summary();
    return 0;
}
