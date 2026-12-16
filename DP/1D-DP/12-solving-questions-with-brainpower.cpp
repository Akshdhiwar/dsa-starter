/*
 * Solving Questions With Brainpower
 * https://leetcode.com/problems/solving-questions-with-brainpower/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   questions[i] = [points_i, brainpower_i]. Processing in order, solving question i earns
 *   points_i but you must skip the next brainpower_i questions; skipping a question moves you
 *   on. Return the maximum points you can earn.
 *
 * Example 1:
 *   Input:  questions = [[3,2],[4,3],[4,4],[2,5]]
 *   Output: 5
 *
 * Example 2:
 *   Input:  questions = [[1,1],[2,2],[3,3],[4,4],[5,5]]
 *   Output: 7
 *
 * Constraints:
 *   1 <= questions.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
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
        vector<vector<int>> questions = {{3,2},{4,3},{4,4},{2,5}};
        long long expected = 5;
        check<long long>(1, sol.mostPoints(questions), expected);
    }
    {  // Test 2
        vector<vector<int>> questions = {{1,1},{2,2},{3,3},{4,4},{5,5}};
        long long expected = 7;
        check<long long>(2, sol.mostPoints(questions), expected);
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
