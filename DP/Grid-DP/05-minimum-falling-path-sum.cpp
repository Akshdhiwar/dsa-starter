/*
 * Minimum Falling Path Sum
 * https://leetcode.com/problems/minimum-falling-path-sum/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given an n x n matrix, return the minimum sum of any falling path. A falling path starts
 *   at any element in the first row and moves to the element directly below or diagonally
 *   left/right in the next row.
 *
 * Example 1:
 *   Input:  matrix = [[2,1,3],[6,5,4],[7,8,9]]
 *   Output: 13
 *
 * Example 2:
 *   Input:  matrix = [[-19,57],[-40,-5]]
 *   Output: -59
 *
 * Constraints:
 *   1 <= n <= 100, -100 <= matrix[i][j] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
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
        vector<vector<int>> matrix = {{2,1,3},{6,5,4},{7,8,9}};
        int expected = 13;
        check<int>(1, sol.minFallingPathSum(matrix), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{-19,57},{-40,-5}};
        int expected = -59;
        check<int>(2, sol.minFallingPathSum(matrix), expected);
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
