/*
 * Gas Station
 * https://leetcode.com/problems/gas-station/
 * Topic: Greedy Algorithms  >  Pattern: Jump Game & Reachability
 *
 * Problem:
 *   There are n gas stations on a circular route; gas[i] is the fuel at station i and cost[i]
 *   is the fuel needed to travel to station i+1. Return the starting station index from which
 *   you can complete the circuit clockwise, or -1 if impossible (the answer is unique if it
 *   exists).
 *
 * Example 1:
 *   Input:  gas = [1,2,3,4,5], cost = [3,4,5,1,2]
 *   Output: 3
 *
 * Example 2:
 *   Input:  gas = [2,3,4], cost = [3,4,3]
 *   Output: -1
 *
 * Constraints:
 *   1 <= n <= 10^5, 0 <= gas[i], cost[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> gas = {1,2,3,4,5};
        vector<int> cost = {3,4,5,1,2};
        int expected = 3;
        check<int>(1, sol.canCompleteCircuit(gas, cost), expected);
    }
    {  // Test 2
        vector<int> gas = {2,3,4};
        vector<int> cost = {3,4,3};
        int expected = -1;
        check<int>(2, sol.canCompleteCircuit(gas, cost), expected);
    }
    summary();
    return 0;
}
