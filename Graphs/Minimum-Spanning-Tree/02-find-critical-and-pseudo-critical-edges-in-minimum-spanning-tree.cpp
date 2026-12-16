/*
 * Find Critical and Pseudo Critical Edges in Minimum Spanning Tree
 * https://leetcode.com/problems/find-critical-and-pseudo-critical-edges-in-minimum-spanning-tree/
 * Topic: Graphs  >  Pattern: Minimum Spanning Tree
 *
 * Problem:
 *   Given a weighted undirected connected graph with n vertices, edges[i] = [a, b, w]. A
 *   critical edge is in every MST (removing it increases the MST weight); a pseudo-critical
 *   edge is in some but not all MSTs. Return [critical edge indices, pseudo-critical edge
 *   indices]; inner lists in ascending order here.
 *
 * Example 1:
 *   Input:  n = 5, edges = [[0,1,1],[1,2,1],[2,3,2],[0,3,2],[0,4,3],[3,4,3],[1,4,6]]
 *   Output: [[0,1],[2,3,4,5]]
 *
 * Example 2:
 *   Input:  n = 4, edges = [[0,1,1],[1,2,1],[2,3,1],[0,3,1]]
 *   Output: [[],[0,1,2,3]]
 *
 * Constraints:
 *   2 <= n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        vector<vector<int>> edges = {{0,1,1},{1,2,1},{2,3,2},{0,3,2},{0,4,3},{3,4,3},{1,4,6}};
        vector<vector<int>> expected = {{0,1},{2,3,4,5}};
        check<vector<vector<int>>>(1, sol.findCriticalAndPseudoCriticalEdges(n, edges), expected);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> edges = {{0,1,1},{1,2,1},{2,3,1},{0,3,1}};
        vector<vector<int>> expected = {{},{0,1,2,3}};
        check<vector<vector<int>>>(2, sol.findCriticalAndPseudoCriticalEdges(n, edges), expected);
    }
    summary();
    return 0;
}
