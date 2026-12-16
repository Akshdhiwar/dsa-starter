/*
 * Different Ways to Add Parentheses
 * https://leetcode.com/problems/different-ways-to-add-parentheses/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string expression of numbers and operators ('+', '-', '*'), return all possible
 *   results from computing all the different possible ways to group numbers and operators. You
 *   may return the answer in any order.
 *
 * Example 1:
 *   Input:  expression = "2-1-1"
 *   Output: [0,2]
 *
 * Example 2:
 *   Input:  expression = "2*3-4*5"
 *   Output: [-34,-14,-10,-10,10]
 *
 * Constraints:
 *   1 <= expression.length <= 20, numbers are in [0, 99].
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> diffWaysToCompute(string expression) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string expression = "2-1-1";
        vector<int> expected = {0,2};
        check<vector<int>>(1, sol.diffWaysToCompute(expression), expected, true);
    }
    {  // Test 2
        string expression = "2*3-4*5";
        vector<int> expected = {-34,-14,-10,-10,10};
        check<vector<int>>(2, sol.diffWaysToCompute(expression), expected, true);
    }
    summary();
    return 0;
}
