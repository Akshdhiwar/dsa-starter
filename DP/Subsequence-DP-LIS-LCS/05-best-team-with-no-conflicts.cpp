/*
 * Best Team with no Conflicts
 * https://leetcode.com/problems/best-team-with-no-conflicts/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Pick a team of players maximizing total score. A conflict exists if a younger player has a
 *   strictly higher score than an older player (same age never conflicts). Return the highest
 *   overall score of any team with no conflicts.
 *
 * Example 1:
 *   Input:  scores = [1,3,5,10,15], ages = [1,2,3,4,5]
 *   Output: 34
 *
 * Example 2:
 *   Input:  scores = [4,5,6,5], ages = [2,1,2,1]
 *   Output: 16
 *
 * Example 3:
 *   Input:  scores = [1,2,3,5], ages = [8,9,10,1]
 *   Output: 6
 *
 * Constraints:
 *   1 <= scores.length == ages.length <= 1000, 1 <= scores[i] <= 10^6, 1 <= ages[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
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
        vector<int> scores = {1,3,5,10,15};
        vector<int> ages = {1,2,3,4,5};
        int expected = 34;
        check<int>(1, sol.bestTeamScore(scores, ages), expected);
    }
    {  // Test 2
        vector<int> scores = {4,5,6,5};
        vector<int> ages = {2,1,2,1};
        int expected = 16;
        check<int>(2, sol.bestTeamScore(scores, ages), expected);
    }
    {  // Test 3
        vector<int> scores = {1,2,3,5};
        vector<int> ages = {8,9,10,1};
        int expected = 6;
        check<int>(3, sol.bestTeamScore(scores, ages), expected);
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
