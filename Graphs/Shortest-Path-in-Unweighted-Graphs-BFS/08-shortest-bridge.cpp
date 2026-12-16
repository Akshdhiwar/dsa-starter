/*
 * Shortest Bridge
 * https://leetcode.com/problems/shortest-bridge/
 * Topic: Graphs  >  Pattern: Shortest Path in Unweighted Graphs (BFS)
 *
 * Problem:
 *   An n x n binary grid contains exactly two islands (4-directionally connected groups of
 *   1s). You may flip 0s to 1s to connect the two islands into one. Return the smallest number
 *   of 0s that must be flipped.
 *
 * Example 1:
 *   Input:  grid = [[0,1],[1,0]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  grid = [[0,1,0],[0,0,0],[0,0,1]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  grid = [[1,1,1,1,1],[1,0,0,0,1],[1,0,1,0,1],[1,0,0,0,1],[1,1,1,1,1]]
 *   Output: 1
 *
 * Constraints:
 *   2 <= n <= 100, exactly two islands.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{0,1},{1,0}};
        int expected = 1;
        check<int>(1, sol.shortestBridge(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{0,1,0},{0,0,0},{0,0,1}};
        int expected = 2;
        check<int>(2, sol.shortestBridge(grid), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,1,1,1,1},{1,0,0,0,1},{1,0,1,0,1},{1,0,0,0,1},{1,1,1,1,1}};
        int expected = 1;
        check<int>(3, sol.shortestBridge(grid), expected);
    }
    summary();
    return 0;
}
