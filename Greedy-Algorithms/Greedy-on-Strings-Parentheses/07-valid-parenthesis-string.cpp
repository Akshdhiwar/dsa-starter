/*
 * Valid Parenthesis String
 * https://leetcode.com/problems/valid-parenthesis-string/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   s contains '(', ')' and '*', where '*' can be '(' , ')' or empty. Return true if s can be
 *   made a valid parentheses string.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= s.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidString(string s) {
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
        check<bool>(1, sol.checkValidString(s), expected);
    }
    {  // Test 2
        string s = "(*)";
        bool expected = true;
        check<bool>(2, sol.checkValidString(s), expected);
    }
    {  // Test 3
        string s = "(*))";
        bool expected = true;
        check<bool>(3, sol.checkValidString(s), expected);
    }
    {  // Test 4
        string s = ")(";
        bool expected = false;
        check<bool>(4, sol.checkValidString(s), expected);
    }
    summary();
    return 0;
}
