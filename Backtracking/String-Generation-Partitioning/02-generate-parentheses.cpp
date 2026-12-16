/*
 * Generate Parentheses
 * https://leetcode.com/problems/generate-parentheses/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given n pairs of parentheses, write a function to generate all combinations of well-
 *   formed parentheses.
 *
 * Example 1:
 *   Input:  n = 3
 *   Output: ["((()))","(()())","(())()","()(())","()()()"]
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: ["()"]
 *
 * Constraints:
 *   1 <= n <= 8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        vector<string> expected = {"((()))","(()())","(())()","()(())","()()()"};
        check<vector<string>>(1, sol.generateParenthesis(n), expected, true);
    }
    {  // Test 2
        int n = 1;
        vector<string> expected = {"()"};
        check<vector<string>>(2, sol.generateParenthesis(n), expected, true);
    }
    summary();
    return 0;
}
