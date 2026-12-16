/*
 * Pacific Atlantic Water Flow
 * https://leetcode.com/problems/pacific-atlantic-water-flow/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   An m x n island with heights[r][c]. The Pacific touches the top and left edges and the
 *   Atlantic touches the bottom and right edges. Water flows 4-directionally to cells with
 *   height less than or equal to the current cell. Return all coordinates [r, c] from which
 *   water can reach both oceans, in any order.
 *
 * Example 1:
 *   Input:  heights = [[1,2,2,3,5],[3,2,3,4,4],[2,4,5,3,1],[6,7,1,4,5],[5,1,1,2,4]]
 *   Output: [[0,4],[1,3],[1,4],[2,2],[3,0],[3,1],[4,0]]
 *
 * Example 2:
 *   Input:  heights = [[1]]
 *   Output: [[0,0]]
 *
 * Constraints:
 *   1 <= m, n <= 200, 0 <= heights[r][c] <= 10^5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> heights = {{1,2,2,3,5},{3,2,3,4,4},{2,4,5,3,1},{6,7,1,4,5},{5,1,1,2,4}};
        vector<vector<int>> expected = {{0,4},{1,3},{1,4},{2,2},{3,0},{3,1},{4,0}};
        check<vector<vector<int>>>(1, sol.pacificAtlantic(heights), expected, true);
    }
    {  // Test 2
        vector<vector<int>> heights = {{1}};
        vector<vector<int>> expected = {{0,0}};
        check<vector<vector<int>>>(2, sol.pacificAtlantic(heights), expected, true);
    }
    summary();
    return 0;
}
