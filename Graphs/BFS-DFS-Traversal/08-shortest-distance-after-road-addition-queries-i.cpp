/*
 * Shortest Distance After Road Addition Queries I
 * https://leetcode.com/problems/shortest-distance-after-road-addition-queries-i/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   There are n cities (0..n-1) with a one-way road from i to i+1 for each 0 <= i < n-1.
 *   queries[i] = [u, v] adds a new one-way road from u to v. After each query, return the
 *   length of the shortest path from city 0 to city n-1.
 *
 * Example 1:
 *   Input:  n = 5, queries = [[2,4],[0,2],[0,4]]
 *   Output: [3,2,1]
 *
 * Example 2:
 *   Input:  n = 4, queries = [[0,3],[0,2]]
 *   Output: [1,1]
 *
 * Constraints:
 *   3 <= n <= 500, 1 <= queries.length <= 500, 0 <= u < v < n, v - u > 1, no duplicate
 *   queries.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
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
        vector<vector<int>> queries = {{2,4},{0,2},{0,4}};
        vector<int> expected = {3,2,1};
        check<vector<int>>(1, sol.shortestDistanceAfterQueries(n, queries), expected);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> queries = {{0,3},{0,2}};
        vector<int> expected = {1,1};
        check<vector<int>>(2, sol.shortestDistanceAfterQueries(n, queries), expected);
    }
    summary();
    return 0;
}
