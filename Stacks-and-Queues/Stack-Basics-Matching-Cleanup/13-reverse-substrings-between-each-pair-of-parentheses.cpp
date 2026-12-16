/*
 * Reverse Substrings Between Each Pair of Parentheses
 * https://leetcode.com/problems/reverse-substrings-between-each-pair-of-parentheses/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Reverse the strings in each pair of matching parentheses, starting from the innermost one.
 *   The result must not contain any brackets.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= s.length <= 2000, brackets are balanced
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseParentheses(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "(abcd)";
        string expected = "dcba";
        check<string>(1, sol.reverseParentheses(s), expected);
    }
    {  // Test 2
        string s = "(u(love)i)";
        string expected = "iloveu";
        check<string>(2, sol.reverseParentheses(s), expected);
    }
    {  // Test 3
        string s = "(ed(et(oc))el)";
        string expected = "leetcode";
        check<string>(3, sol.reverseParentheses(s), expected);
    }
    summary();
    return 0;
}
