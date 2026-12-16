/*
 * Triangle
 * https://leetcode.com/problems/triangle/
 * Topic: Dynamic Programming  >  Pattern: Grid DP
 *
 * Problem:
 *   Given a triangle array, return the minimum path sum from top to bottom. At each step you
 *   may move to an adjacent number in the row below (index i or i+1).
 *
 * Example 1:
 *   Input:  triangle = [[2],[3,4],[6,5,7],[4,1,8,3]]
 *   Output: 11
 *
 * Example 2:
 *   Input:  triangle = [[-10]]
 *   Output: -10
 *
 * Constraints:
 *   1 <= triangle.length <= 200, -10^4 <= triangle[i][j] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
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
        vector<vector<int>> triangle = {{2},{3,4},{6,5,7},{4,1,8,3}};
        int expected = 11;
        check<int>(1, sol.minimumTotal(triangle), expected);
    }
    {  // Test 2
        vector<vector<int>> triangle = {{-10}};
        int expected = -10;
        check<int>(2, sol.minimumTotal(triangle), expected);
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
