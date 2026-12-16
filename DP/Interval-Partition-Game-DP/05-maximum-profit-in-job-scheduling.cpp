/*
 * Maximum Profit in Job Scheduling
 * https://leetcode.com/problems/maximum-profit-in-job-scheduling/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   There are n jobs with startTime[i], endTime[i] and profit[i]. Return the maximum profit
 *   obtainable such that no two chosen jobs overlap (a job ending at X may be followed by one
 *   starting at X).
 *
 * Example 1:
 *   Input:  startTime = [1,2,3,3], endTime = [3,4,5,6], profit = [50,10,40,70]
 *   Output: 120
 *
 * Example 2:
 *   Input:  startTime = [1,2,3,4,6], endTime = [3,5,10,6,9], profit = [20,20,100,70,60]
 *   Output: 150
 *
 * Example 3:
 *   Input:  startTime = [1,1,1], endTime = [2,3,4], profit = [5,6,4]
 *   Output: 6
 *
 * Constraints:
 *   1 <= n <= 5*10^4, 1 <= startTime[i] < endTime[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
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
        vector<int> startTime = {1,2,3,3};
        vector<int> endTime = {3,4,5,6};
        vector<int> profit = {50,10,40,70};
        int expected = 120;
        check<int>(1, sol.jobScheduling(startTime, endTime, profit), expected);
    }
    {  // Test 2
        vector<int> startTime = {1,2,3,4,6};
        vector<int> endTime = {3,5,10,6,9};
        vector<int> profit = {20,20,100,70,60};
        int expected = 150;
        check<int>(2, sol.jobScheduling(startTime, endTime, profit), expected);
    }
    {  // Test 3
        vector<int> startTime = {1,1,1};
        vector<int> endTime = {2,3,4};
        vector<int> profit = {5,6,4};
        int expected = 6;
        check<int>(3, sol.jobScheduling(startTime, endTime, profit), expected);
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
