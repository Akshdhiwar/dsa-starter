/*
 * Divide Nodes Into the Maximum Number of Groups
 * https://leetcode.com/problems/divide-nodes-into-the-maximum-number-of-groups/
 * Topic: Graphs  >  Pattern: Cycle Detection & Bipartite Graphs
 *
 * Problem:
 *   Nodes are labeled 1..n of an undirected graph (possibly disconnected). Divide nodes into m
 *   groups (1-indexed) so each node is in exactly one group and for every edge [a,b],
 *   |group(a) - group(b)| == 1. Return the maximum m possible, or -1 if impossible.
 *
 * Example 1:
 *   Input:  n = 6, edges = [[1,2],[1,4],[1,5],[2,6],[2,3],[4,6]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  n = 3, edges = [[1,2],[2,3],[3,1]]
 *   Output: -1
 *
 * Constraints:
 *   1 <= n <= 500, 1 <= edges.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int magnificentSets(int n, vector<vector<int>>& edges) {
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
        vector<vector<int>> edges = {{1,2},{1,4},{1,5},{2,6},{2,3},{4,6}};
        int expected = 4;
        check<int>(1, sol.magnificentSets(n, edges), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> edges = {{1,2},{2,3},{3,1}};
        int expected = -1;
        check<int>(2, sol.magnificentSets(n, edges), expected);
    }
    summary();
    return 0;
}
