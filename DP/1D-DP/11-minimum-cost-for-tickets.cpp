/*
 * Minimum Cost For Tickets
 * https://leetcode.com/problems/minimum-cost-for-tickets/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   You travel on the given sorted days of the year. A 1-day, 7-day and 30-day pass cost
 *   costs[0], costs[1], costs[2]. Return the minimum cost to cover all travel days.
 *
 * Example 1:
 *   Input:  days = [1,4,6,7,8,20], costs = [2,7,15]
 *   Output: 11
 *
 * Example 2:
 *   Input:  days = [1,2,3,4,5,6,7,8,9,10,30,31], costs = [2,7,15]
 *   Output: 17
 *
 * Constraints:
 *   1 <= days.length <= 365, days strictly increasing, costs.length == 3
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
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
        vector<int> days = {1,4,6,7,8,20};
        vector<int> costs = {2,7,15};
        int expected = 11;
        check<int>(1, sol.mincostTickets(days, costs), expected);
    }
    {  // Test 2
        vector<int> days = {1,2,3,4,5,6,7,8,9,10,30,31};
        vector<int> costs = {2,7,15};
        int expected = 17;
        check<int>(2, sol.mincostTickets(days, costs), expected);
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
