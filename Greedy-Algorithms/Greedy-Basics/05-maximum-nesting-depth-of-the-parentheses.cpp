/*
 * Maximum Nesting Depth of the Parentheses
 * https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   Given a valid parentheses string s (digits, operators and parentheses), return its nesting
 *   depth: the maximum number of nested open parentheses.
 *
 * Example 1:
 *   Input:  s = "1"
 *   Output: 0
 *
 * Constraints:
 *   1 <= s.length <= 100, s is a valid parentheses string
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDepth(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "(1+(2*3)+((8)/4))+1";
        int expected = 3;
        check<int>(1, sol.maxDepth(s), expected);
    }
    {  // Test 2
        string s = "(1)+((2))+(((3)))";
        int expected = 3;
        check<int>(2, sol.maxDepth(s), expected);
    }
    {  // Test 3
        string s = "1";
        int expected = 0;
        check<int>(3, sol.maxDepth(s), expected);
    }
    summary();
    return 0;
}
