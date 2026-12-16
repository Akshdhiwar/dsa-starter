/*
 * Find Missing Observations
 * https://leetcode.com/problems/find-missing-observations/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   You have m observed dice rolls (rolls) and n missing ones. The mean of all n+m rolls
 *   (6-sided dice) is `mean`. Return any array of n missing rolls, or an empty array if
 *   impossible. (Tests use inputs with a unique answer.)
 *
 * Example 1:
 *   Input:  rolls = [3,2,4,3], mean = 4, n = 2
 *   Output: [6,6]
 *
 * Example 2:
 *   Input:  rolls = [1,2,3,4], mean = 6, n = 4
 *   Output: []
 *
 * Example 3:
 *   Input:  rolls = [3], mean = 4, n = 1
 *   Output: [5]
 *
 * Constraints:
 *   m == rolls.length, 1 <= n, m <= 10^5, 1 <= rolls[i], mean <= 6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> missingRolls(vector<int>& rolls, int mean, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> rolls = {3,2,4,3};
        int mean = 4;
        int n = 2;
        vector<int> expected = {6,6};
        check<vector<int>>(1, sol.missingRolls(rolls, mean, n), expected);
    }
    {  // Test 2
        vector<int> rolls = {1,2,3,4};
        int mean = 6;
        int n = 4;
        vector<int> expected = {};
        check<vector<int>>(2, sol.missingRolls(rolls, mean, n), expected);
    }
    {  // Test 3
        vector<int> rolls = {3};
        int mean = 4;
        int n = 1;
        vector<int> expected = {5};
        check<vector<int>>(3, sol.missingRolls(rolls, mean, n), expected);
    }
    summary();
    return 0;
}
