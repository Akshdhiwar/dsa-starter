/*
 * Swim In Rising Water
 * https://leetcode.com/problems/swim-in-rising-water/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   grid[i][j] is the elevation at that cell (a permutation of 0..n^2-1). At time t the water
 *   depth is t everywhere; you can swim between adjacent cells if both elevations are <= t.
 *   Starting at (0,0), return the least time to reach (n-1,n-1).
 *
 * Example 1:
 *   Input:  grid = [[0,2],[1,3]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  grid =
 *           [[0,1,2,3,4],[24,23,22,21,5],[12,13,14,15,16],[11,17,18,19,20],[10,9,8,7,6]]
 *   Output: 16
 *
 * Constraints:
 *   1 <= n <= 50
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,2},{1,3}};
        int expected = 3;
        check<int>(1, sol.swimInWater(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,1,2,3,4},{24,23,22,21,5},{12,13,14,15,16},{11,17,18,19,20},{10,9,8,7,6}};
        int expected = 16;
        check<int>(2, sol.swimInWater(grid), expected);
    }
    summary();
    return 0;
}
