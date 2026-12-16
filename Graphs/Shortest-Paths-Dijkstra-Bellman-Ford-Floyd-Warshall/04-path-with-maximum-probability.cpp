/*
 * Path with Maximum Probability
 * https://leetcode.com/problems/path-with-maximum-probability/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   An undirected weighted graph of n nodes has edges[i] = [a, b] that succeeds with
 *   probability succProb[i]. Return the maximum success probability of a path from start_node
 *   to end_node, or 0 if no path exists.
 *
 * Example 1:
 *   Input:  n = 3, edges = [[0,1],[1,2],[0,2]], succProb = [0.5,0.5,0.2], start_node = 0,
 *           end_node = 2
 *   Output: 0.25
 *
 * Example 2:
 *   Input:  n = 3, edges = [[0,1],[1,2],[0,2]], succProb = [0.5,0.5,0.3], start_node = 0,
 *           end_node = 2
 *   Output: 0.3
 *
 * Example 3:
 *   Input:  n = 3, edges = [[0,1]], succProb = [0.5], start_node = 0, end_node = 2
 *   Output: 0.0
 *
 * Constraints:
 *   2 <= n <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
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
        vector<vector<int>> edges = {{0,1},{1,2},{0,2}};
        vector<double> succProb = {0.5,0.5,0.2};
        int start_node = 0;
        int end_node = 2;
        double expected = 0.25;
        check<double>(1, sol.maxProbability(n, edges, succProb, start_node, end_node), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> edges = {{0,1},{1,2},{0,2}};
        vector<double> succProb = {0.5,0.5,0.3};
        int start_node = 0;
        int end_node = 2;
        double expected = 0.3;
        check<double>(2, sol.maxProbability(n, edges, succProb, start_node, end_node), expected);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> edges = {{0,1}};
        vector<double> succProb = {0.5};
        int start_node = 0;
        int end_node = 2;
        double expected = 0.0;
        check<double>(3, sol.maxProbability(n, edges, succProb, start_node, end_node), expected);
    }
    summary();
    return 0;
}
