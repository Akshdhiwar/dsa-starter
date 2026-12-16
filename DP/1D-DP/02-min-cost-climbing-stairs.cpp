/*
 * Min Cost Climbing Stairs
 * https://leetcode.com/problems/min-cost-climbing-stairs/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   cost[i] is the cost of stepping on the i-th stair; after paying you may climb one or two
 *   steps. You may start at index 0 or 1. Return the minimum cost to reach the top of the
 *   floor (one past the last index).
 *
 * Example 1:
 *   Input:  cost = [10, 15, 20]
 *   Output: 15
 *
 * Example 2:
 *   Input:  cost = [1, 100, 1, 1, 1, 100, 1, 1, 100, 1]
 *   Output: 6
 *
 * Constraints:
 *   2 <= cost.length <= 1000, 0 <= cost[i] <= 999
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
  int calculateCost(vector<int> &cost, int currentCost, int index) {

    if (index >= cost.size())
      return currentCost;

    return min(calculateCost(cost, currentCost + cost[index], index + 1),
               calculateCost(cost, currentCost + cost[index], index + 2));
  }

  int minCostClimbingStairs(vector<int> &cost) {
    // your earlier attempt
    return min(calculateCost(cost, 0, 0), calculateCost(cost, 0, 1));
  }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minCostClimbingStairs(vector<int> &cost) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minCostClimbingStairs(vector<int> &cost) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minCostClimbingStairs(vector<int> &cost) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
  { // Test 1
    vector<int> cost = {10, 15, 20};
    int expected = 15;
    check<int>(1, sol.minCostClimbingStairs(cost), expected);
  }
  { // Test 2
    vector<int> cost = {1, 100, 1, 1, 1, 100, 1, 1, 100, 1};
    int expected = 6;
    check<int>(2, sol.minCostClimbingStairs(cost), expected);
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
