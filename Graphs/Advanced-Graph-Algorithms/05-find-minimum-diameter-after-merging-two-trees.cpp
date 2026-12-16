/*
 * Find Minimum Diameter After Merging Two Trees
 * https://leetcode.com/problems/find-minimum-diameter-after-merging-two-trees/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * Problem:
 *   Two undirected trees with n and m nodes are given by edge lists. Connect one node of the
 *   first tree to one node of the second with a new edge. Return the minimum possible diameter
 *   (in edges) of the resulting tree.
 *
 * Example 1:
 *   Input:  edges1 = [[0,1],[0,2],[0,3]], edges2 = [[0,1]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  edges1 = [[0,1],[0,2],[0,3],[2,4],[2,5],[3,6],[2,7]], edges2 =
 *           [[0,1],[0,2],[0,3],[2,4],[2,5],[3,6],[2,7]]
 *   Output: 5
 *
 * Example 3:
 *   Input:  edges1 = [], edges2 = []
 *   Output: 1
 *
 * Constraints:
 *   1 <= n, m <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> edges1 = {{0,1},{0,2},{0,3}};
        vector<vector<int>> edges2 = {{0,1}};
        int expected = 3;
        check<int>(1, sol.minimumDiameterAfterMerge(edges1, edges2), expected);
    }
    {  // Test 2
        vector<vector<int>> edges1 = {{0,1},{0,2},{0,3},{2,4},{2,5},{3,6},{2,7}};
        vector<vector<int>> edges2 = {{0,1},{0,2},{0,3},{2,4},{2,5},{3,6},{2,7}};
        int expected = 5;
        check<int>(2, sol.minimumDiameterAfterMerge(edges1, edges2), expected);
    }
    {  // Test 3
        vector<vector<int>> edges1 = {};
        vector<vector<int>> edges2 = {};
        int expected = 1;
        check<int>(3, sol.minimumDiameterAfterMerge(edges1, edges2), expected);
    }
    summary();
    return 0;
}
