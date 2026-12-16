/*
 * Remove Outermost Parentheses
 * https://leetcode.com/problems/remove-outermost-parentheses/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   A valid parentheses string is primitive if it cannot be split into two non-empty valid
 *   strings. Decompose s into primitives and remove the outermost parentheses of every
 *   primitive; return the result.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= s.length <= 10^5, s is a valid parentheses string
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "(()())(())";
        string expected = "()()()";
        check<string>(1, sol.removeOuterParentheses(s), expected);
    }
    {  // Test 2
        string s = "(()())(())(()(()))";
        string expected = "()()()()(())";
        check<string>(2, sol.removeOuterParentheses(s), expected);
    }
    {  // Test 3
        string s = "()()";
        string expected = "";
        check<string>(3, sol.removeOuterParentheses(s), expected);
    }
    summary();
    return 0;
}
