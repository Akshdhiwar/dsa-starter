/*
 * Painting the Walls
 * https://leetcode.com/problems/painting-the-walls/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   Two painters paint n walls. The paid painter paints wall i in time[i] units for cost[i].
 *   The free painter paints any wall in 1 unit for free, but only while the paid painter is
 *   working. Return the minimum money to paint all walls.
 *
 * Example 1:
 *   Input:  cost = [1,2,3,2], time = [1,2,3,2]
 *   Output: 3
 *
 * Example 2:
 *   Input:  cost = [2,3,4,2], time = [1,1,1,1]
 *   Output: 4
 *
 * Constraints:
 *   1 <= cost.length <= 500, 1 <= cost[i] <= 10^6, 1 <= time[i] <= 500
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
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
        vector<int> cost = {1,2,3,2};
        vector<int> time = {1,2,3,2};
        int expected = 3;
        check<int>(1, sol.paintWalls(cost, time), expected);
    }
    {  // Test 2
        vector<int> cost = {2,3,4,2};
        vector<int> time = {1,1,1,1};
        int expected = 4;
        check<int>(2, sol.paintWalls(cost, time), expected);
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
