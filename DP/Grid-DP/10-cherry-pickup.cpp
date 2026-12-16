/*
 * Cherry Pickup
 * https://leetcode.com/problems/cherry-pickup/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   grid[i][j] is 0 (empty), 1 (cherry) or -1 (thorn). Go from (0,0) to (n-1,n-1) moving
 *   right/down, then back to (0,0) moving left/up, collecting cherries (each picked cell
 *   becomes empty). Return the maximum cherries collected, or 0 if no valid path exists.
 *
 * Example 1:
 *   Input:  grid = [[0,1,-1],[1,0,-1],[1,1,1]]
 *   Output: 5
 *
 * Example 2:
 *   Input:  grid = [[1,1,-1],[1,-1,1],[-1,1,1]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 50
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
        vector<vector<int>> grid = {{0,1,-1},{1,0,-1},{1,1,1}};
        int expected = 5;
        check<int>(1, sol.cherryPickup(grid), expected);
    }
    {  // Test 2
        vector<vector<int>> grid = {{1,1,-1},{1,-1,1},{-1,1,1}};
        int expected = 0;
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
