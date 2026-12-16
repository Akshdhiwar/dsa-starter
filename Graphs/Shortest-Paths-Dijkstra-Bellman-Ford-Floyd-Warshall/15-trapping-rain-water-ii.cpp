/*
 * Trapping Rain Water II
 * https://leetcode.com/problems/trapping-rain-water-ii/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   Given an m x n grid heightMap of cell heights representing a 2D elevation map, return the
 *   volume of water it can trap after raining.
 *
 * Example 1:
 *   Input:  heightMap = [[1,4,3,1,3,2],[3,2,1,3,2,4],[2,3,3,2,3,1]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  heightMap = [[3,3,3,3,3],[3,2,2,2,3],[3,2,1,2,3],[3,2,2,2,3],[3,3,3,3,3]]
 *   Output: 10
 *
 * Constraints:
 *   1 <= m, n <= 200, 0 <= heightMap[i][j] <= 2*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trapRainWater(vector<vector<int>>& heightMap) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> heightMap = {{1,4,3,1,3,2},{3,2,1,3,2,4},{2,3,3,2,3,1}};
        int expected = 4;
        check<int>(1, sol.trapRainWater(heightMap), expected);
    }
    {  // Test 2
        vector<vector<int>> heightMap = {{3,3,3,3,3},{3,2,2,2,3},{3,2,1,2,3},{3,2,2,2,3},{3,3,3,3,3}};
        int expected = 10;
        check<int>(2, sol.trapRainWater(heightMap), expected);
    }
    summary();
    return 0;
}
