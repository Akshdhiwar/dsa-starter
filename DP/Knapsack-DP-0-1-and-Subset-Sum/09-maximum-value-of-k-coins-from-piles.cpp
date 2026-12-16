/*
 * Maximum Value of K Coins from Piles
 * https://leetcode.com/problems/maximum-value-of-k-coins-from-piles/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   There are n piles of coins (each listed top to bottom). In one move you take the top coin
 *   of any pile. Return the maximum total value of coins you can have after exactly k moves.
 *
 * Example 1:
 *   Input:  piles = [[1,100,3],[7,8,9]], k = 2
 *   Output: 101
 *
 * Example 2:
 *   Input:  piles = [[100],[100],[100],[100],[100],[100],[1,1,1,1,1,1,700]], k = 7
 *   Output: 706
 *
 * Constraints:
 *   n == piles.length, 1 <= n <= 1000, 1 <= k <= sum(piles[i].length) <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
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
        vector<vector<int>> piles = {{1,100,3},{7,8,9}};
        int k = 2;
        int expected = 101;
        check<int>(1, sol.maxValueOfCoins(piles, k), expected);
    }
    {  // Test 2
        vector<vector<int>> piles = {{100},{100},{100},{100},{100},{100},{1,1,1,1,1,1,700}};
        int k = 7;
        int expected = 706;
        check<int>(2, sol.maxValueOfCoins(piles, k), expected);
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
