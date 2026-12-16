/*
 * Cherry Pickup II
 * https://leetcode.com/problems/cherry-pickup-ii/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   grid[i][j] is the number of cherries in a cell. Two robots start at (0,0) and (0,cols-1).
 *   Each moves down one row per step to column j-1, j or j+1. Cells are picked once if both
 *   visit. Return the maximum total cherries collected.
 *
 * Example 1:
 *   Input:  grid = [[3,1,1],[2,5,1],[1,5,5],[2,1,1]]
 *   Output: 24
 *
 * Example 2:
 *   Input:  grid =
 *           [[1,0,0,0,0,0,1],[2,0,0,0,0,3,0],[2,0,9,0,0,0,0],[0,3,0,5,4,0,0],[1,0,2,3,0,0,6]]
 *   Output: 28
 *
 * Constraints:
 *   2 <= rows, cols <= 70, 0 <= grid[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> grid = {{3,1,1},{2,5,1},{1,5,5},{2,1,1}};
        int expected = 24;
        check<int>(1, sol.cherryPickup(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,0,0,0,0,0,1},{2,0,0,0,0,3,0},{2,0,9,0,0,0,0},{0,3,0,5,4,0,0},{1,0,2,3,0,0,6}};
        int expected = 28;
        check<int>(2, sol.cherryPickup(grid), expected);
    }
}

int main() {
    cout << "--- Recursion ---\n";
    runTests<RecursionSolution>();
    cout << "--- Memoization ---\n";
    runTests<MemoizationSolution>();
    cout << "--- Tabulation ---\n";
    runTests<TabulationSolution>();
    cout << "--- SpaceOptimized ---\n";
    runTests<SpaceOptimizedSolution>();
    summary();
    return 0;
}
