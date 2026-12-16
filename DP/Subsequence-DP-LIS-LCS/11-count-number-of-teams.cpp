/*
 * Count Number of Teams
 * https://leetcode.com/problems/count-number-of-teams/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Choose 3 soldiers with indices (i, j, k), i < j < k, such that rating[i] < rating[j] <
 *   rating[k] or rating[i] > rating[j] > rating[k]. Return the number of teams that can be
 *   formed.
 *
 * Example 1:
 *   Input:  rating = [2,5,3,4,1]
 *   Output: 3
 *
 * Example 2:
 *   Input:  rating = [2,1,3]
 *   Output: 0
 *
 * Example 3:
 *   Input:  rating = [1,2,3,4]
 *   Output: 4
 *
 * Constraints:
 *   3 <= n <= 1000, 1 <= rating[i] <= 10^5, all ratings unique
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numTeams(vector<int>& rating) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numTeams(vector<int>& rating) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numTeams(vector<int>& rating) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numTeams(vector<int>& rating) {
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
        vector<int> rating = {2,5,3,4,1};
        int expected = 3;
        check<int>(1, sol.numTeams(rating), expected);
    }
    {  // Test 2
        vector<int> rating = {2,1,3};
        int expected = 0;
        check<int>(2, sol.numTeams(rating), expected);
    }
    {  // Test 3
        vector<int> rating = {1,2,3,4};
        int expected = 4;
        check<int>(3, sol.numTeams(rating), expected);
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
