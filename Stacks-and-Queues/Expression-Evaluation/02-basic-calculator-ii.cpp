/*
 * Basic Calculator II
 * https://leetcode.com/problems/basic-calculator-ii/
 * Topic: Stacks and Queues  >  Pattern: Expression Evaluation
 *
 * Problem:
 *   Evaluate a string expression containing non-negative integers, '+', '-', '*', '/' and
 *   spaces. Integer division truncates toward zero. No parentheses.
 *
 * Example 1:
 *   Input:  s = "3+2*2"
 *   Output: 7
 *
 * Example 2:
 *   Input:  s = " 3/2 "
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = " 3+5 / 2 "
 *   Output: 5
 *
 * Constraints:
 *   1 <= s.length <= 3*10^5, the expression is valid, result fits in 32-bit int
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calculate(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "3+2*2";
        int expected = 7;
        check<int>(1, sol.calculate(s), expected);
    }
    {  // Test 2
        string s = " 3/2 ";
        int expected = 1;
        check<int>(2, sol.calculate(s), expected);
    }
    {  // Test 3
        string s = " 3+5 / 2 ";
        int expected = 5;
        check<int>(3, sol.calculate(s), expected);
    }
    summary();
    return 0;
}
