/*
 * Stone Game
 * https://leetcode.com/problems/stone-game/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   Alice and Bob play with an even number of piles in a row; each turn a player takes the
 *   entire pile from the beginning or end of the row. Alice goes first, both play optimally;
 *   the player with the most stones wins (total is odd, so no ties). Return true if Alice
 *   wins.
 *
 * Example 1:
 *   Input:  piles = [5,3,4,5]
 *   Output: true
 *
 * Example 2:
 *   Input:  piles = [3,7,2,3]
 *   Output: true
 *
 * Constraints:
 *   2 <= piles.length <= 500, piles.length is even
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool stoneGame(vector<int>& piles) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool stoneGame(vector<int>& piles) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool stoneGame(vector<int>& piles) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool stoneGame(vector<int>& piles) {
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
        vector<int> piles = {5,3,4,5};
        bool expected = true;
        check<bool>(1, sol.stoneGame(piles), expected);
    }
    {  // Test 2
        vector<int> piles = {3,7,2,3};
        bool expected = true;
        check<bool>(2, sol.stoneGame(piles), expected);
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
