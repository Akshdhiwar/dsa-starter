/*
 * Remove Max Number of Edges to Keep Graph Fully Traversable
 * https://leetcode.com/problems/remove-max-number-of-edges-to-keep-graph-fully-traversable/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   Alice and Bob traverse an undirected graph with n nodes. edges[i] = [type, u, v]: type 1
 *   usable by Alice only, 2 by Bob only, 3 by both. Return the maximum number of edges you can
 *   remove so both can still reach every node, or -1 if that is impossible.
 *
 * Example 1:
 *   Input:  n = 4, edges = [[3,1,2],[3,2,3],[1,1,3],[1,2,4],[1,1,2],[2,3,4]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 4, edges = [[3,1,2],[3,2,3],[1,1,4],[2,1,4]]
 *   Output: 0
 *
 * Example 3:
 *   Input:  n = 4, edges = [[3,2,3],[1,1,2],[2,3,4]]
 *   Output: -1
 *
 * Constraints:
 *   1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 4;
        vector<vector<int>> edges = {{3,1,2},{3,2,3},{1,1,3},{1,2,4},{1,1,2},{2,3,4}};
        int expected = 2;
        check<int>(1, sol.maxNumEdgesToRemove(n, edges), expected);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> edges = {{3,1,2},{3,2,3},{1,1,4},{2,1,4}};
        int expected = 0;
        check<int>(2, sol.maxNumEdgesToRemove(n, edges), expected);
    }
    {  // Test 3
        int n = 4;
        vector<vector<int>> edges = {{3,2,3},{1,1,2},{2,3,4}};
        int expected = -1;
        check<int>(3, sol.maxNumEdgesToRemove(n, edges), expected);
    }
    summary();
    return 0;
}
