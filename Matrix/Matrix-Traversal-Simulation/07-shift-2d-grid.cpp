/*
 * Shift 2D Grid
 * https://leetcode.com/problems/shift-2d-grid/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Given an m x n grid and an integer k, shift the grid k times. In one shift, element
 *   grid[i][j] moves to grid[i][j+1]; the last element of a row moves to the first of the next
 *   row; the bottom-right element moves to the top-left. Return the 2D grid after applying
 *   shift operation k times.
 *
 * Example 1:
 *   Input:  grid = [[1,2,3],[4,5,6],[7,8,9]], k = 1
 *   Output: [[9,1,2],[3,4,5],[6,7,8]]
 *
 * Example 2:
 *   Input:  grid = [[3,8,1,9],[19,7,2,5],[4,6,11,10],[12,0,21,13]], k = 4
 *   Output: [[12,0,21,13],[3,8,1,9],[19,7,2,5],[4,6,11,10]]
 *
 * Example 3:
 *   Input:  grid = [[1,2,3],[4,5,6],[7,8,9]], k = 9
 *   Output: [[1,2,3],[4,5,6],[7,8,9]]
 *
 * Constraints:
 *   1 <= m <= 50, 1 <= n <= 50, -1000 <= grid[i][j] <= 1000, 0 <= k <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{1,2,3},{4,5,6},{7,8,9}};
        int k = 1;
        vector<vector<int>> expected = {{9,1,2},{3,4,5},{6,7,8}};
        check<vector<vector<int>>>(1, sol.shiftGrid(grid, k), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{3,8,1,9},{19,7,2,5},{4,6,11,10},{12,0,21,13}};
        int k = 4;
        vector<vector<int>> expected = {{12,0,21,13},{3,8,1,9},{19,7,2,5},{4,6,11,10}};
        check<vector<vector<int>>>(2, sol.shiftGrid(grid, k), expected);
    }
    {  // Test 3
        vector<vector<int>> grid = {{1,2,3},{4,5,6},{7,8,9}};
        int k = 9;
        vector<vector<int>> expected = {{1,2,3},{4,5,6},{7,8,9}};
        check<vector<vector<int>>>(3, sol.shiftGrid(grid, k), expected);
    }
    summary();
    return 0;
}
