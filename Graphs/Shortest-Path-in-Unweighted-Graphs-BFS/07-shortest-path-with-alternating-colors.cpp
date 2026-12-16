/*
 * Shortest Path with Alternating Colors
 * https://leetcode.com/problems/shortest-path-with-alternating-colors/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   A directed graph with n nodes (0..n-1) whose edges are red or blue (self loops and
 *   parallel edges allowed). Return answer[x] = length of the shortest path from node 0 to x
 *   whose edge colors alternate, or -1 if none exists.
 *
 * Example 1:
 *   Input:  n = 3, redEdges = [[0,1],[1,2]], blueEdges = []
 *   Output: [0,1,-1]
 *
 * Example 2:
 *   Input:  n = 3, redEdges = [[0,1]], blueEdges = [[2,1]]
 *   Output: [0,1,-1]
 *
 * Example 3:
 *   Input:  n = 5, redEdges = [[0,1],[1,2],[2,3],[3,4]], blueEdges = [[1,2],[2,3],[3,1]]
 *   Output: [0,1,2,3,7]
 *
 * Constraints:
 *   1 <= n <= 100, 0 <= redEdges.length, blueEdges.length <= 400.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        vector<vector<int>> redEdges = {{0,1},{1,2}};
        vector<vector<int>> blueEdges = {};
        vector<int> expected = {0,1,-1};
        check<vector<int>>(1, sol.shortestAlternatingPaths(n, redEdges, blueEdges), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> redEdges = {{0,1}};
        vector<vector<int>> blueEdges = {{2,1}};
        vector<int> expected = {0,1,-1};
        check<vector<int>>(2, sol.shortestAlternatingPaths(n, redEdges, blueEdges), expected);
    }
    {  // Test 3
        int n = 5;
        vector<vector<int>> redEdges = {{0,1},{1,2},{2,3},{3,4}};
        vector<vector<int>> blueEdges = {{1,2},{2,3},{3,1}};
        vector<int> expected = {0,1,2,3,7};
        check<vector<int>>(3, sol.shortestAlternatingPaths(n, redEdges, blueEdges), expected);
    }
    summary();
    return 0;
}
