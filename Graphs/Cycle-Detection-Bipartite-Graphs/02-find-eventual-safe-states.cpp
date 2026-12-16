/*
 * Find Eventual Safe States
 * https://leetcode.com/problems/find-eventual-safe-states/
 * Topic: Graphs  >  Pattern: Cycle Detection & Bipartite Graphs
 *
 * Problem:
 *   A directed graph is given as adjacency lists. A node is terminal if it has no outgoing
 *   edges, and safe if every path starting from it leads to a terminal node (or another safe
 *   node). Return all safe nodes in ascending order.
 *
 * Example 1:
 *   Input:  graph = [[1,2],[2,3],[5],[0],[5],[],[]]
 *   Output: [2,4,5,6]
 *
 * Example 2:
 *   Input:  graph = [[1,2,3,4],[1,2],[3,4],[0,4],[]]
 *   Output: [4]
 *
 * Constraints:
 *   1 <= n <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> graph = {{1,2},{2,3},{5},{0},{5},{},{}};
        vector<int> expected = {2,4,5,6};
        check<vector<int>>(1, sol.eventualSafeNodes(graph), expected);
    }
    {  // Test 2
        vector<vector<int>> graph = {{1,2,3,4},{1,2},{3,4},{0,4},{}};
        vector<int> expected = {4};
        check<vector<int>>(2, sol.eventualSafeNodes(graph), expected);
    }
    summary();
    return 0;
}
