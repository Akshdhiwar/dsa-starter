/*
 * Count the Number of Complete Components
 * https://leetcode.com/problems/count-the-number-of-complete-components/
 * Topic: Graphs  >  Pattern: Connected Components
 *
 * Problem:
 *   An undirected graph with n vertices (0..n-1) and edges[i] = [a, b]. A connected component
 *   is complete if every pair of its vertices is joined by an edge. Return the number of
 *   complete connected components.
 *
 * Example 1:
 *   Input:  n = 6, edges = [[0,1],[0,2],[1,2],[3,4]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 6, edges = [[0,1],[0,2],[1,2],[3,4],[3,5]]
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 3, edges = []
 *   Output: 3
 *
 * Constraints:
 *   1 <= n <= 50, 0 <= edges.length <= n*(n-1)/2, no self loops or repeated edges.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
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
        vector<vector<int>> edges = {{0,1},{0,2},{1,2},{3,4}};
        int expected = 3;
        check<int>(1, sol.countCompleteComponents(n, edges), expected);
    }
    {  // Test 2
        int n = 6;
        vector<vector<int>> edges = {{0,1},{0,2},{1,2},{3,4},{3,5}};
        int expected = 1;
        check<int>(2, sol.countCompleteComponents(n, edges), expected);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> edges = {};
        int expected = 3;
        check<int>(3, sol.countCompleteComponents(n, edges), expected);
    }
    summary();
    return 0;
}
