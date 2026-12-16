/*
 * Two City Scheduling
 * https://leetcode.com/problems/two-city-scheduling/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   costs[i] = [aCost_i, bCost_i] is the cost of flying person i to city A or B. Fly exactly n
 *   people to each city (2n people total). Return the minimum total cost.
 *
 * Example 1:
 *   Input:  costs = [[10,20],[30,200],[400,50],[30,20]]
 *   Output: 110
 *
 * Example 2:
 *   Input:  costs = [[259,770],[448,54],[926,667],[184,139],[840,118],[577,469]]
 *   Output: 1859
 *
 * Example 3:
 *   Input:  costs =
 *           [[515,563],[451,713],[537,709],[343,819],[855,779],[457,60],[650,359],[631,42]]
 *   Output: 3086
 *
 * Constraints:
 *   2 * n == costs.length, 2 <= costs.length <= 100, costs.length is even, 1 <= costs[i][j] <=
 *   1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> costs = {{10,20},{30,200},{400,50},{30,20}};
        int expected = 110;
        check<int>(1, sol.twoCitySchedCost(costs), expected);
    }
    {  // Test 2
        vector<vector<int>> costs = {{259,770},{448,54},{926,667},{184,139},{840,118},{577,469}};
        int expected = 1859;
        check<int>(2, sol.twoCitySchedCost(costs), expected);
    }
    {  // Test 3
        vector<vector<int>> costs = {{515,563},{451,713},{537,709},{343,819},{855,779},{457,60},{650,359},{631,42}};
        int expected = 3086;
        check<int>(3, sol.twoCitySchedCost(costs), expected);
    }
    summary();
    return 0;
}
