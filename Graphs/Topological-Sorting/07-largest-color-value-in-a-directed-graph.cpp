/*
 * Largest Color Value in a Directed Graph
 * https://leetcode.com/problems/largest-color-value-in-a-directed-graph/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   A directed graph has n nodes where colors[i] is the lowercase colour of node i, and
 *   edges[j] = [a, b] is a directed edge. The colour value of a path is the count of the most
 *   frequent colour on it. Return the largest colour value over all valid paths, or -1 if the
 *   graph has a cycle.
 *
 * Example 1:
 *   Input:  colors = "abaca", edges = [[0,1],[0,2],[2,3],[3,4]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  colors = "a", edges = [[0,0]]
 *   Output: -1
 *
 * Example 3:
 *   Input:  colors = "a", edges = []
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string colors = "abaca";
        vector<vector<int>> edges = {{0,1},{0,2},{2,3},{3,4}};
        int expected = 3;
        check<int>(1, sol.largestPathValue(colors, edges), expected);
    }
    {  // Test 2
        string colors = "a";
        vector<vector<int>> edges = {{0,0}};
        int expected = -1;
        check<int>(2, sol.largestPathValue(colors, edges), expected);
    }
    {  // Test 3
        string colors = "a";
        vector<vector<int>> edges = {};
        int expected = 1;
        check<int>(3, sol.largestPathValue(colors, edges), expected);
    }
    summary();
    return 0;
}
