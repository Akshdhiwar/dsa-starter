/*
 * Stone Game III
 * https://leetcode.com/problems/stone-game-iii/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   Alice and Bob take turns, Alice first. On a turn a player takes 1, 2 or 3 stones from the
 *   front of the row of stones (values may be negative). The player with the highest score
 *   wins. Return "Alice", "Bob", or "Tie" assuming optimal play.
 *
 * Example 1:
 *   Input:  stoneValue = [1,2,3,7]
 *   Output: "Bob"
 *
 * Example 2:
 *   Input:  stoneValue = [1,2,3,-9]
 *   Output: "Alice"
 *
 * Example 3:
 *   Input:  stoneValue = [1,2,3,6]
 *   Output: "Tie"
 *
 * Constraints:
 *   1 <= stoneValue.length <= 5*10^4, -1000 <= stoneValue[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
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
        vector<int> stoneValue = {1,2,3,7};
        string expected = "Bob";
        check<string>(1, sol.stoneGameIII(stoneValue), expected);
    }
    {  // Test 2
        vector<int> stoneValue = {1,2,3,-9};
        string expected = "Alice";
        check<string>(2, sol.stoneGameIII(stoneValue), expected);
    }
    {  // Test 3
        vector<int> stoneValue = {1,2,3,6};
        string expected = "Tie";
        check<string>(3, sol.stoneGameIII(stoneValue), expected);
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
