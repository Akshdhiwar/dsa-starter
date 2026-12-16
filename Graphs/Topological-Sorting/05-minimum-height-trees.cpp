/*
 * Minimum Height Trees
 * https://leetcode.com/problems/minimum-height-trees/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   A tree of n nodes (0..n-1) is given by edges. You may choose any node as the root. Among
 *   all rooted trees, those with minimum height are MHTs. Return the labels of all MHT roots,
 *   in any order.
 *
 * Example 1:
 *   Input:  n = 4, edges = [[1,0],[1,2],[1,3]]
 *   Output: [1]
 *
 * Example 2:
 *   Input:  n = 6, edges = [[3,0],[3,1],[3,2],[3,4],[5,4]]
 *   Output: [3,4]
 *
 * Example 3:
 *   Input:  n = 1, edges = []
 *   Output: [0]
 *
 * Constraints:
 *   1 <= n <= 2*10^4, edges form a tree.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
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
        vector<vector<int>> edges = {{1,0},{1,2},{1,3}};
        vector<int> expected = {1};
        check<vector<int>>(1, sol.findMinHeightTrees(n, edges), expected, true);
    }
    {  // Test 2
        int n = 6;
        vector<vector<int>> edges = {{3,0},{3,1},{3,2},{3,4},{5,4}};
        vector<int> expected = {3,4};
        check<vector<int>>(2, sol.findMinHeightTrees(n, edges), expected, true);
    }
    {  // Test 3
        int n = 1;
        vector<vector<int>> edges = {};
        vector<int> expected = {0};
        check<vector<int>>(3, sol.findMinHeightTrees(n, edges), expected, true);
    }
    summary();
    return 0;
}
