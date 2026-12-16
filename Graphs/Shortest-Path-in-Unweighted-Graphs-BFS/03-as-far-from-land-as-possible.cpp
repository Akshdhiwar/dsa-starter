/*
 * As Far from Land as Possible
 * https://leetcode.com/problems/as-far-from-land-as-possible/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   An n x n grid with 0 = water and 1 = land. Find a water cell whose Manhattan distance to
 *   the nearest land cell is maximized and return that distance. If there is no land or no
 *   water, return -1.
 *
 * Example 1:
 *   Input:  grid = [[1,0,1],[0,0,0],[1,0,1]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  grid = [[1,0,0],[0,0,0],[0,0,0]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  grid = [[1,1],[1,1]]
 *   Output: -1
 *
 * Constraints:
 *   1 <= n <= 100.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,0,1},{0,0,0},{1,0,1}};
        int expected = 2;
        check<int>(1, sol.maxDistance(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,0,0},{0,0,0},{0,0,0}};
        int expected = 4;
        check<int>(2, sol.maxDistance(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1},{1,1}};
        int expected = -1;
        check<int>(3, sol.maxDistance(grid), expected);
    }
    summary();
    return 0;
}
