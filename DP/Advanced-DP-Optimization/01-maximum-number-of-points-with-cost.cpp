/*
 * Maximum Number of Points with Cost
 * https://leetcode.com/problems/maximum-number-of-points-with-cost/
 * Topic: Dynamic Programming  >  Pattern: Advanced DP Optimization
 *
 * Problem:
 *   Given an m x n matrix points, pick one cell in each row. Picking cell (r, c) gives
 *   points[r][c], but for each pair of adjacent rows r and r+1 you lose abs(c1 - c2) where c1
 *   and c2 are the chosen columns. Return the maximum number of points you can achieve.
 *
 * Example 1:
 *   Input:  points = [[1,2,3],[1,5,1],[3,1,1]]
 *   Output: 9
 *
 * Example 2:
 *   Input:  points = [[1,5],[2,3],[4,2]]
 *   Output: 11
 *
 * Constraints:
 *   1 <= m, n <= 10^5, m * n <= 10^5, 0 <= points[r][c] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    long long maxPoints(vector<vector<int>>& points) {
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
        vector<vector<int>> points = {{1,2,3},{1,5,1},{3,1,1}};
        long long expected = 9;
        check<long long>(1, sol.maxPoints(points), expected);
    }
    {  // Test 2
        vector<vector<int>> points = {{1,5},{2,3},{4,2}};
        long long expected = 11;
        check<long long>(2, sol.maxPoints(points), expected);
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
