/*
 * Find Champion II
 * https://leetcode.com/problems/find-champion-ii/
 * Topic: Graphs  >  Pattern: Graph Representation & Basics
 *
 * Problem:
 *   There are n teams (0..n-1) forming a DAG. edges[i] = [u, v] means team u is stronger than
 *   team v. A team is champion if no other team is stronger than it. Return the champion if it
 *   is unique, otherwise -1.
 *
 * Example 1:
 *   Input:  n = 3, edges = [[0,1],[1,2]]
 *   Output: 0
 *
 * Example 2:
 *   Input:  n = 4, edges = [[0,2],[1,3],[1,2]]
 *   Output: -1
 *
 * Example 3:
 *   Input:  n = 1, edges = []
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 100, 0 <= edges.length <= n*(n-1)/2, the edges form a DAG.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findChampion(int n, vector<vector<int>>& edges) {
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
        vector<vector<int>> edges = {{0,1},{1,2}};
        int expected = 0;
        check<int>(1, sol.findChampion(n, edges), expected);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> edges = {{0,2},{1,3},{1,2}};
        int expected = -1;
        check<int>(2, sol.findChampion(n, edges), expected);
    }
    {  // Test 3
        int n = 1;
        vector<vector<int>> edges = {};
        int expected = 0;
        check<int>(3, sol.findChampion(n, edges), expected);
    }
    summary();
    return 0;
}
