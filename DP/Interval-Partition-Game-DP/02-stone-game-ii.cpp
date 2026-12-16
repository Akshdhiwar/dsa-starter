/*
 * Stone Game II
 * https://leetcode.com/problems/stone-game-ii/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   Alice and Bob take turns, Alice first, with piles in a row. Initially M = 1. On each turn
 *   a player takes all stones from the first X remaining piles, where 1 <= X <= 2M, then M =
 *   max(M, X). Both play optimally. Return the maximum number of stones Alice can get.
 *
 * Example 1:
 *   Input:  piles = [2,7,9,4,4]
 *   Output: 10
 *
 * Example 2:
 *   Input:  piles = [1,2,3,4,5,100]
 *   Output: 104
 *
 * Constraints:
 *   1 <= piles.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int stoneGameII(vector<int>& piles) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int stoneGameII(vector<int>& piles) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int stoneGameII(vector<int>& piles) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int stoneGameII(vector<int>& piles) {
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
        vector<int> piles = {2,7,9,4,4};
        int expected = 10;
        check<int>(1, sol.stoneGameII(piles), expected);
    }
    {  // Test 2
        vector<int> piles = {1,2,3,4,5,100};
        int expected = 104;
        check<int>(2, sol.stoneGameII(piles), expected);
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
