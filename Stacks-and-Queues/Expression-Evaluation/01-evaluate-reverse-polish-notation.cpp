/*
 * Evaluate Reverse Polish Notation
 * https://leetcode.com/problems/evaluate-reverse-polish-notation/
 * Topic: Stacks and Queues  >  Pattern: Expression Evaluation
 *
 * Problem:
 *   Evaluate an arithmetic expression in Reverse Polish Notation with operators +, -, *, /.
 *   Division truncates toward zero. No division by zero; the answer fits in a 32-bit integer.
 *
 * Example 1:
 *   Input:  tokens = ["2","1","+","3","*"]
 *   Output: 9
 *
 * Example 2:
 *   Input:  tokens = ["4","13","5","/","+"]
 *   Output: 6
 *
 * Example 3:
 *   Input:  tokens = ["10","6","9","3","+","-11","*","/","*","17","+","5","+"]
 *   Output: 22
 *
 * Constraints:
 *   1 <= tokens.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> tokens = {"2","1","+","3","*"};
        int expected = 9;
        check<int>(1, sol.evalRPN(tokens), expected);
    }
    {  // Test 2
        vector<string> tokens = {"4","13","5","/","+"};
        int expected = 6;
        check<int>(2, sol.evalRPN(tokens), expected);
    }
    {  // Test 3
        vector<string> tokens = {"10","6","9","3","+","-11","*","/","*","17","+","5","+"};
        int expected = 22;
        check<int>(3, sol.evalRPN(tokens), expected);
    }
    summary();
    return 0;
}
