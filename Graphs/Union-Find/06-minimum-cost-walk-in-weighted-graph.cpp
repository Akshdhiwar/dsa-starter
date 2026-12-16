/*
 * Minimum Cost Walk in Weighted Graph
 * https://leetcode.com/problems/minimum-cost-walk-in-weighted-graph/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   An undirected weighted graph has n nodes; edges[i] = [u, v, w]. The cost of a walk is the
 *   bitwise AND of all edge weights on it (edges may be reused). For each query [s, t], return
 *   the minimum cost of a walk from s to t, or -1 if none exists. If s == t the cost is 0.
 *
 * Example 1:
 *   Input:  n = 5, edges = [[0,1,7],[1,3,7],[1,2,1]], query = [[0,3],[3,4]]
 *   Output: [1,-1]
 *
 * Example 2:
 *   Input:  n = 3, edges = [[0,2,7],[0,1,15],[1,2,6],[1,2,1]], query = [[1,2]]
 *   Output: [0]
 *
 * Constraints:
 *   2 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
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
        vector<vector<int>> edges = {{0,1,7},{1,3,7},{1,2,1}};
        vector<vector<int>> query = {{0,3},{3,4}};
        vector<int> expected = {1,-1};
        check<vector<int>>(1, sol.minimumCost(n, edges, query), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> edges = {{0,2,7},{0,1,15},{1,2,6},{1,2,1}};
        vector<vector<int>> query = {{1,2}};
        vector<int> expected = {0};
        check<vector<int>>(2, sol.minimumCost(n, edges, query), expected);
    }
    summary();
    return 0;
}
