/*
 * Valid Parentheses
 * https://leetcode.com/problems/valid-parentheses/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine
 *   if the input string is valid: open brackets are closed by the same type, in the correct
 *   order.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= s.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "()";
        bool expected = true;
        check<bool>(1, sol.isValid(s), expected);
    }
    {  // Test 2
        string s = "()[]{}";
        bool expected = true;
        check<bool>(2, sol.isValid(s), expected);
    }
    {  // Test 3
        string s = "(]";
        bool expected = false;
        check<bool>(3, sol.isValid(s), expected);
    }
    {  // Test 4
        string s = "([)]";
        bool expected = false;
        check<bool>(4, sol.isValid(s), expected);
    }
    summary();
    return 0;
}
