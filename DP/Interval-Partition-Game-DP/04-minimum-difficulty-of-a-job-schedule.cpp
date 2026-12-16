/*
 * Minimum Difficulty of a Job Schedule
 * https://leetcode.com/problems/minimum-difficulty-of-a-job-schedule/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   Schedule jobs (dependent: job i needs all earlier jobs done) over d days, at least one job
 *   per day. The difficulty of a day is the max difficulty of its jobs; the total is the sum
 *   over days. Return the minimum total difficulty, or -1 if impossible.
 *
 * Example 1:
 *   Input:  jobDifficulty = [6,5,4,3,2,1], d = 2
 *   Output: 7
 *
 * Example 2:
 *   Input:  jobDifficulty = [9,9,9], d = 4
 *   Output: -1
 *
 * Example 3:
 *   Input:  jobDifficulty = [1,1,1], d = 3
 *   Output: 3
 *
 * Constraints:
 *   1 <= jobDifficulty.length <= 300, 1 <= d <= 10
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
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
        vector<int> jobDifficulty = {6,5,4,3,2,1};
        int d = 2;
        int expected = 7;
        check<int>(1, sol.minDifficulty(jobDifficulty, d), expected);
    }
    {  // Test 2
        vector<int> jobDifficulty = {9,9,9};
        int d = 4;
        int expected = -1;
        check<int>(2, sol.minDifficulty(jobDifficulty, d), expected);
    }
    {  // Test 3
        vector<int> jobDifficulty = {1,1,1};
        int d = 3;
        int expected = 3;
        check<int>(3, sol.minDifficulty(jobDifficulty, d), expected);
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
