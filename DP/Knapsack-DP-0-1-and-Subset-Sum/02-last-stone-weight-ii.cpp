/*
 * Last Stone Weight II
 * https://leetcode.com/problems/last-stone-weight-ii/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   In each turn pick any two stones x <= y and smash them: if x == y both are destroyed,
 *   otherwise the stone of weight y-x remains. Return the smallest possible weight of the last
 *   remaining stone (0 if none).
 *
 * Example 1:
 *   Input:  stones = [2,7,4,1,8,1]
 *   Output: 1
 *
 * Example 2:
 *   Input:  stones = [31,26,33,21,40]
 *   Output: 5
 *
 * Constraints:
 *   1 <= stones.length <= 30, 1 <= stones[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int lastStoneWeightII(vector<int>& stones) {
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
        vector<int> stones = {2,7,4,1,8,1};
        int expected = 1;
        check<int>(1, sol.lastStoneWeightII(stones), expected);
    }
    {  // Test 2
        vector<int> stones = {31,26,33,21,40};
        int expected = 5;
        check<int>(2, sol.lastStoneWeightII(stones), expected);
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
