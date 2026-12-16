/*
 * Minimum Add to Make Parentheses Valid
 * https://leetcode.com/problems/minimum-add-to-make-parentheses-valid/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Given a parentheses string s, in one move you can insert a parenthesis at any position.
 *   Return the minimum number of moves required to make s valid.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= s.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minAddToMakeValid(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "())";
        int expected = 1;
        check<int>(1, sol.minAddToMakeValid(s), expected);
    }
    {  // Test 2
        string s = "(((";
        int expected = 3;
        check<int>(2, sol.minAddToMakeValid(s), expected);
    }
    {  // Test 3
        string s = "()))((";
        int expected = 4;
        check<int>(3, sol.minAddToMakeValid(s), expected);
    }
    summary();
    return 0;
}
