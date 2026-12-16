/*
 * Bus Routes
 * https://leetcode.com/problems/bus-routes/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   routes[i] is the list of bus stops that bus i travels in an endless loop. Starting at stop
 *   `source` (not on any bus initially), you may only travel by bus. Return the least number
 *   of buses you must take to reach `target`, or -1 if impossible.
 *
 * Example 1:
 *   Input:  routes = [[1,2,7],[3,6,7]], source = 1, target = 6
 *   Output: 2
 *
 * Example 2:
 *   Input:  routes = [[7,12],[4,5,15],[6],[15,19],[9,12,13]], source = 15, target = 12
 *   Output: -1
 *
 * Example 3:
 *   Input:  routes = [[1,2,7],[3,6,7]], source = 1, target = 1
 *   Output: 0
 *
 * Constraints:
 *   1 <= routes.length <= 500, 1 <= routes[i].length <= 10^5, 0 <= routes[i][j], source,
 *   target < 10^6.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> routes = {{1,2,7},{3,6,7}};
        int source = 1;
        int target = 6;
        int expected = 2;
        check<int>(1, sol.numBusesToDestination(routes, source, target), expected);
    }
    {  // Test 2
        vector<vector<int>> routes = {{7,12},{4,5,15},{6},{15,19},{9,12,13}};
        int source = 15;
        int target = 12;
        int expected = -1;
        check<int>(2, sol.numBusesToDestination(routes, source, target), expected);
    }
    {  // Test 3
        vector<vector<int>> routes = {{1,2,7},{3,6,7}};
        int source = 1;
        int target = 1;
        int expected = 0;
        check<int>(3, sol.numBusesToDestination(routes, source, target), expected);
    }
    summary();
    return 0;
}
