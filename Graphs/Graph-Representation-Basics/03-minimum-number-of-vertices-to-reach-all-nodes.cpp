/*
 * Minimum Number of Vertices to Reach all Nodes
 * https://leetcode.com/problems/minimum-number-of-vertices-to-reach-all-nodes/
 * Topic: Graphs  >  Pattern: Graph Representation & Basics
 *
 * Problem:
 *   Given a directed acyclic graph with n vertices (0..n-1) and edges[i] = [from, to], find
 *   the smallest set of vertices from which all nodes in the graph are reachable. A unique
 *   solution is guaranteed. Return the vertices in any order.
 *
 * Example 1:
 *   Input:  n = 6, edges = [[0,1],[0,2],[2,5],[3,4],[4,2]]
 *   Output: [0,3]
 *
 * Example 2:
 *   Input:  n = 5, edges = [[0,1],[2,1],[3,1],[1,4],[2,4]]
 *   Output: [0,2,3]
 *
 * Constraints:
 *   2 <= n <= 10^5, 1 <= edges.length <= min(10^5, n*(n-1)/2).
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 6;
        vector<vector<int>> edges = {{0,1},{0,2},{2,5},{3,4},{4,2}};
        vector<int> expected = {0,3};
        check<vector<int>>(1, sol.findSmallestSetOfVertices(n, edges), expected, true);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> edges = {{0,1},{2,1},{3,1},{1,4},{2,4}};
        vector<int> expected = {0,2,3};
        check<vector<int>>(2, sol.findSmallestSetOfVertices(n, edges), expected, true);
    }
    summary();
    return 0;
}
