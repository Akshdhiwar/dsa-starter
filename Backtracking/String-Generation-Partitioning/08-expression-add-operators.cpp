/*
 * Expression Add Operators
 * https://leetcode.com/problems/expression-add-operators/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string num of digits and an integer target, return all possibilities to insert the
 *   binary operators '+', '-', and/or '*' between the digits of num so that the resulting
 *   expression evaluates to target. Operands must not contain leading zeros.
 *
 * Example 1:
 *   Input:  num = "123", target = 6
 *   Output: ["1*2*3","1+2+3"]
 *
 * Example 2:
 *   Input:  num = "232", target = 8
 *   Output: ["2*3+2","2+3*2"]
 *
 * Example 3:
 *   Input:  num = "3456237490", target = 9191
 *   Output: []
 *
 * Constraints:
 *   1 <= num.length <= 10, -2^31 <= target <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> addOperators(string num, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string num = "123";
        int target = 6;
        vector<string> expected = {"1*2*3","1+2+3"};
        check<vector<string>>(1, sol.addOperators(num, target), expected, true);
    }
    {  // Test 2
        string num = "232";
        int target = 8;
        vector<string> expected = {"2*3+2","2+3*2"};
        check<vector<string>>(2, sol.addOperators(num, target), expected, true);
    }
    {  // Test 3
        string num = "3456237490";
        int target = 9191;
        vector<string> expected = {};
        check<vector<string>>(3, sol.addOperators(num, target), expected, true);
    }
    summary();
    return 0;
}
