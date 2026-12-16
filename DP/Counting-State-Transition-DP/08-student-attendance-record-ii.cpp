/*
 * Student Attendance Record II
 * https://leetcode.com/problems/student-attendance-record-ii/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   An attendance record uses 'A' (absent), 'L' (late), 'P' (present). A student is rewarded
 *   if they have fewer than 2 'A' total and never 3 or more consecutive 'L'. Return the number
 *   of rewardable records of length n, modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 2
 *   Output: 8
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: 3
 *
 * Example 3:
 *   Input:  n = 10101
 *   Output: 183236316
 *
 * Constraints:
 *   1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int checkRecord(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int checkRecord(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int checkRecord(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int checkRecord(int n) {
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
        int n = 2;
        int expected = 8;
        check<int>(1, sol.checkRecord(n), expected);
    }
    {  // Test 2
        int n = 1;
        int expected = 3;
        check<int>(2, sol.checkRecord(n), expected);
    }
    {  // Test 3
        int n = 10101;
        int expected = 183236316;
        check<int>(3, sol.checkRecord(n), expected);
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
