/*
 * Making A Large Island
 * https://leetcode.com/problems/making-a-large-island/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * Problem:
 *   An n x n binary grid. You may change at most one 0 to 1. Return the size of the largest
 *   island (4-directionally connected 1s) possible afterwards.
 *
 * Example 1:
 *   Input:  grid = [[1,0],[0,1]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  grid = [[1,1],[1,0]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  grid = [[1,1],[1,1]]
 *   Output: 4
 *
 * Constraints:
 *   1 <= n <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,0},{0,1}};
        int expected = 3;
        check<int>(1, sol.largestIsland(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1},{1,0}};
        int expected = 4;
        check<int>(2, sol.largestIsland(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1},{1,1}};
        int expected = 4;
        check<int>(3, sol.largestIsland(grid), expected);
    }
    summary();
    return 0;
}
