/*
 * Path with Minimum Effort
 * https://leetcode.com/problems/path-with-minimum-effort/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   Starting at the top-left cell of a grid of heights, move up/down/left/right to the
 *   bottom-right. The effort of a route is the maximum absolute height difference between
 *   consecutive cells. Return the minimum effort.
 *
 * Example 1:
 *   Input:  heights = [[1,2,2],[3,8,2],[5,3,5]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  heights = [[1,2,3],[3,8,4],[5,3,5]]
 *   Output: 1
 *
 * Example 3:
 *   Input:  heights = [[1,2,1,1,1],[1,2,1,2,1],[1,2,1,2,1],[1,2,1,2,1],[1,1,1,2,1]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= rows, columns <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> heights = {{1,2,2},{3,8,2},{5,3,5}};
        int expected = 2;
        check<int>(1, sol.minimumEffortPath(heights), expected);
    }
    {  // Test 2
        vector<vector<int>> heights = {{1,2,3},{3,8,4},{5,3,5}};
        int expected = 1;
        check<int>(2, sol.minimumEffortPath(heights), expected);
    }
    {  // Test 3
        vector<vector<int>> heights = {{1,2,1,1,1},{1,2,1,2,1},{1,2,1,2,1},{1,2,1,2,1},{1,1,1,2,1}};
        int expected = 0;
        check<int>(3, sol.minimumEffortPath(heights), expected);
    }
    summary();
    return 0;
}
