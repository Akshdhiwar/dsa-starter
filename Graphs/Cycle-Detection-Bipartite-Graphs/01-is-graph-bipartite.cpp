/*
 * Is Graph Bipartite?
 * https://leetcode.com/problems/is-graph-bipartite/
 * Topic: Graphs  >  Pattern: Cycle Detection & Bipartite Graphs
 *
 * Problem:
 *   Given an undirected graph as an adjacency list (graph[u] lists the neighbours of u),
 *   return true if it is bipartite, i.e. nodes can be split into two sets such that every edge
 *   connects nodes from different sets. The graph may be disconnected.
 *
 * Example 1:
 *   Input:  graph = [[1,2,3],[0,2],[0,1,3],[0,2]]
 *   Output: false
 *
 * Example 2:
 *   Input:  graph = [[1,3],[0,2],[1,3],[0,2]]
 *   Output: true
 *
 * Example 3:
 *   Input:  graph = [[],[]]
 *   Output: true
 *
 * Constraints:
 *   1 <= n <= 100, no self-edges or parallel edges.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> graph = {{1,2,3},{0,2},{0,1,3},{0,2}};
        bool expected = false;
        check<bool>(1, sol.isBipartite(graph), expected);
    }
    {  // Test 2
        vector<vector<int>> graph = {{1,3},{0,2},{1,3},{0,2}};
        bool expected = true;
        check<bool>(2, sol.isBipartite(graph), expected);
    }
    {  // Test 3
        vector<vector<int>> graph = {{},{}};
        bool expected = true;
        check<bool>(3, sol.isBipartite(graph), expected);
    }
    summary();
    return 0;
}
