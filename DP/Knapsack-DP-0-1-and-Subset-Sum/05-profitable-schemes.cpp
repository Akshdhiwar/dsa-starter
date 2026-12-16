/*
 * Profitable Schemes
 * https://leetcode.com/problems/profitable-schemes/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   There are n members. The i-th crime needs group[i] members and yields profit[i]. A member
 *   can do at most one crime. Count schemes (subsets of crimes) with profit at least minProfit
 *   using at most n members in total. Return the count modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 5, minProfit = 3, group = [2,2], profit = [2,3]
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 10, minProfit = 5, group = [2,3,5], profit = [6,7,8]
 *   Output: 7
 *
 * Constraints:
 *   1 <= n <= 100, 0 <= minProfit <= 100, 1 <= group.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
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
        int n = 5;
        int minProfit = 3;
        vector<int> group = {2,2};
        vector<int> profit = {2,3};
        int expected = 2;
        check<int>(1, sol.profitableSchemes(n, minProfit, group, profit), expected);
    }
    {  // Test 2
        int n = 10;
        int minProfit = 5;
        vector<int> group = {2,3,5};
        vector<int> profit = {6,7,8};
        int expected = 7;
        check<int>(2, sol.profitableSchemes(n, minProfit, group, profit), expected);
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
