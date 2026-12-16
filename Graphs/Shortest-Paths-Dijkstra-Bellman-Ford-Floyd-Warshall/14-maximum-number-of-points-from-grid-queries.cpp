/*
 * Maximum Number of Points From Grid Queries
 * https://leetcode.com/problems/maximum-number-of-points-from-grid-queries/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   For each query, start at the top-left cell: if its value is strictly less than the query
 *   you gain a point and may move to adjacent cells (each cell scores at most once per query).
 *   Return an array answer where answer[i] is the maximum points for queries[i].
 *
 * Example 1:
 *   Input:  grid = [[1,2,3],[2,5,7],[3,5,1]], queries = [5,6,2]
 *   Output: [5,8,1]
 *
 * Example 2:
 *   Input:  grid = [[5,2,1],[1,1,2]], queries = [3]
 *   Output: [0]
 *
 * Constraints:
 *   2 <= m, n <= 1000, 1 <= queries.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maxPoints(vector<vector<int>>& grid, vector<int>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,2,3},{2,5,7},{3,5,1}};
        vector<int> queries = {5,6,2};
        vector<int> expected = {5,8,1};
        check<vector<int>>(1, sol.maxPoints(grid, queries), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{5,2,1},{1,1,2}};
        vector<int> queries = {3};
        vector<int> expected = {0};
        check<vector<int>>(2, sol.maxPoints(grid, queries), expected);
    }
    summary();
    return 0;
}
