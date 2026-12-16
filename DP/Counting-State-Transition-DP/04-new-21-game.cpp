/*
 * New 21 Game
 * https://leetcode.com/problems/new-21-game/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   Alice starts with 0 points and draws numbers while she has fewer than k points. Each draw
 *   gives a uniformly random integer in [1, maxPts]. She stops at k or more points. Return the
 *   probability that she has n or fewer points (answers within 1e-5 accepted).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= k <= n <= 10^4, 1 <= maxPts <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    double new21Game(int n, int k, int maxPts) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    double new21Game(int n, int k, int maxPts) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    double new21Game(int n, int k, int maxPts) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    double new21Game(int n, int k, int maxPts) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    auto approx = [](double a, double b) { return fabs(a - b) < 1e-5; };
    {  // Test 1
        int n = 10, k = 1, maxPts = 10;
        check<bool>(1, approx(sol.new21Game(n, k, maxPts), 1.00000), true);
    }
    {  // Test 2
        int n = 6, k = 1, maxPts = 10;
        check<bool>(2, approx(sol.new21Game(n, k, maxPts), 0.60000), true);
    }
    {  // Test 3
        int n = 21, k = 17, maxPts = 10;
        check<bool>(3, approx(sol.new21Game(n, k, maxPts), 0.73278), true);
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
