/*
 * Minimum Fuel Cost to Report to the Capital
 * https://leetcode.com/problems/minimum-fuel-cost-to-report-to-the-capital/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   A tree of n cities (0..n-1), capital is city 0, with bidirectional roads. Each city has
 *   one representative with a car of `seats` seats (including the driver). Moving a car across
 *   a road costs one liter. Return the minimum liters of fuel needed for all representatives
 *   to reach the capital.
 *
 * Example 1:
 *   Input:  roads = [[0,1],[0,2],[0,3]], seats = 5
 *   Output: 3
 *
 * Example 2:
 *   Input:  roads = [[3,1],[3,2],[1,0],[0,4],[0,5],[4,6]], seats = 2
 *   Output: 7
 *
 * Example 3:
 *   Input:  roads = [], seats = 1
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 10^5, roads.length == n-1, 1 <= seats <= 10^5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> roads = {{0,1},{0,2},{0,3}};
        int seats = 5;
        long long expected = 3;
        check<long long>(1, sol.minimumFuelCost(roads, seats), expected);
    }
    {  // Test 2
        vector<vector<int>> roads = {{3,1},{3,2},{1,0},{0,4},{0,5},{4,6}};
        int seats = 2;
        long long expected = 7;
        check<long long>(2, sol.minimumFuelCost(roads, seats), expected);
    }
    {  // Test 3
        vector<vector<int>> roads = {};
        int seats = 1;
        long long expected = 0;
        check<long long>(3, sol.minimumFuelCost(roads, seats), expected);
    }
    summary();
    return 0;
}
