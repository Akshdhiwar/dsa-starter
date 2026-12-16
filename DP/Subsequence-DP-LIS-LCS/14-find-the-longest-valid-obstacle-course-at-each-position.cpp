/*
 * Find the Longest Valid Obstacle Course at Each Position
 * https://leetcode.com/problems/find-the-longest-valid-obstacle-course-at-each-position/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   For every index i, find the length of the longest obstacle course using obstacles[0..i]
 *   that includes obstacles[i] as the last element, keeps the original order, and is non-
 *   decreasing (each obstacle is >= the one before). Return the array of these lengths.
 *
 * Example 1:
 *   Input:  obstacles = [1,2,3,2]
 *   Output: [1,2,3,3]
 *
 * Example 2:
 *   Input:  obstacles = [2,2,1]
 *   Output: [1,2,1]
 *
 * Example 3:
 *   Input:  obstacles = [3,1,5,6,4,2]
 *   Output: [1,1,2,3,2,2]
 *
 * Constraints:
 *   1 <= n <= 10^5, 1 <= obstacles[i] <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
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
        vector<int> obstacles = {1,2,3,2};
        vector<int> expected = {1,2,3,3};
        check<vector<int>>(1, sol.longestObstacleCourseAtEachPosition(obstacles), expected);
    }
    {  // Test 2
        vector<int> obstacles = {2,2,1};
        vector<int> expected = {1,2,1};
        check<vector<int>>(2, sol.longestObstacleCourseAtEachPosition(obstacles), expected);
    }
    {  // Test 3
        vector<int> obstacles = {3,1,5,6,4,2};
        vector<int> expected = {1,1,2,3,2,2};
        check<vector<int>>(3, sol.longestObstacleCourseAtEachPosition(obstacles), expected);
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
