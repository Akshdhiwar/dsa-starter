/*
 * Parsing A Boolean Expression
 * https://leetcode.com/problems/parsing-a-boolean-expression/
 * Topic: Stacks and Queues  >  Pattern: Expression Evaluation
 *
 * Problem:
 *   Evaluate a boolean expression: 't', 'f', '!(expr)', '&(expr1,expr2,...)' (logical AND),
 *   '|(expr1,expr2,...)' (logical OR).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= expression.length <= 2*10^4, the expression is valid
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool parseBoolExpr(string expression) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string expression = "&(|(f))";
        bool expected = false;
        check<bool>(1, sol.parseBoolExpr(expression), expected);
    }
    {  // Test 2
        string expression = "|(f,f,f,t)";
        bool expected = true;
        check<bool>(2, sol.parseBoolExpr(expression), expected);
    }
    {  // Test 3
        string expression = "!(&(f,t))";
        bool expected = true;
        check<bool>(3, sol.parseBoolExpr(expression), expected);
    }
    summary();
    return 0;
}
