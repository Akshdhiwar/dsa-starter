/*
 * Minimum Cost to Make at Least One Valid Path in a Grid
 * https://leetcode.com/problems/minimum-cost-to-make-at-least-one-valid-path-in-a-grid/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   Each cell has an arrow: 1 right, 2 left, 3 down, 4 up. Starting at (0,0) you follow arrows
 *   to reach (m-1,n-1). You may change the arrow in any cell once at cost 1. Return the
 *   minimum total cost to make at least one valid path.
 *
 * Example 1:
 *   Input:  grid = [[1,1,1,1],[2,2,2,2],[1,1,1,1],[2,2,2,2]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  grid = [[1,1,3],[3,2,2],[1,1,4]]
 *   Output: 0
 *
 * Example 3:
 *   Input:  grid = [[1,2],[4,3]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= m, n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,1,1,1},{2,2,2,2},{1,1,1,1},{2,2,2,2}};
        int expected = 3;
        check<int>(1, sol.minCost(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1,3},{3,2,2},{1,1,4}};
        int expected = 0;
        check<int>(2, sol.minCost(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,2},{4,3}};
        int expected = 1;
        check<int>(3, sol.minCost(grid), expected);
    }
    summary();
    return 0;
}
