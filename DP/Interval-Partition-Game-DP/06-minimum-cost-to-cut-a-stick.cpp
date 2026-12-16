/*
 * Minimum Cost to Cut a Stick
 * https://leetcode.com/problems/minimum-cost-to-cut-a-stick/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   A stick of length n has marks at positions 0..n. Given the positions in cuts, perform all
 *   cuts in any order. The cost of a cut is the length of the stick being cut. Return the
 *   minimum total cost of the cuts.
 *
 * Example 1:
 *   Input:  n = 7, cuts = [1,3,4,5]
 *   Output: 16
 *
 * Example 2:
 *   Input:  n = 9, cuts = [5,6,1,4,2]
 *   Output: 22
 *
 * Constraints:
 *   2 <= n <= 10^6, 1 <= cuts.length <= min(n-1, 100)
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minCost(int n, vector<int>& cuts) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minCost(int n, vector<int>& cuts) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minCost(int n, vector<int>& cuts) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minCost(int n, vector<int>& cuts) {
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
        int n = 7;
        vector<int> cuts = {1,3,4,5};
        int expected = 16;
        check<int>(1, sol.minCost(n, cuts), expected);
    }
    {  // Test 2
        int n = 9;
        vector<int> cuts = {5,6,1,4,2};
        int expected = 22;
        check<int>(2, sol.minCost(n, cuts), expected);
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
