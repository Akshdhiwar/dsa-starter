/*
 * Minimum Remove to Make Valid Parentheses
 * https://leetcode.com/problems/minimum-remove-to-make-valid-parentheses/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Given a string of '(', ')' and lowercase letters, remove the minimum number of parentheses
 *   so that the result is a valid parentheses string, and return any valid result. (These
 *   tests use inputs with a unique answer.)
 *
 * Example 1:
 *   Input:  s = "abc"
 *   Output: "abc"
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minRemoveToMakeValid(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "a)b(c)d";
        string expected = "ab(c)d";
        check<string>(1, sol.minRemoveToMakeValid(s), expected);
    }
    {  // Test 2
        string s = "))((";
        string expected = "";
        check<string>(2, sol.minRemoveToMakeValid(s), expected);
    }
    {  // Test 3
        string s = "abc";
        string expected = "abc";
        check<string>(3, sol.minRemoveToMakeValid(s), expected);
    }
    summary();
    return 0;
}
