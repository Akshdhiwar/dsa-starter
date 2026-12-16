/*
 * Count all Valid Pickup and Delivery Options
 * https://leetcode.com/problems/count-all-valid-pickup-and-delivery-options/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   Given n orders, each with a pickup and a delivery service, count all valid sequences where
 *   delivery(i) always comes after pickup(i). Return the count modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 2
 *   Output: 6
 *
 * Example 3:
 *   Input:  n = 3
 *   Output: 90
 *
 * Constraints:
 *   1 <= n <= 500
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int countOrders(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int countOrders(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int countOrders(int n) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int countOrders(int n) {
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
        int n = 1;
        int expected = 1;
        check<int>(1, sol.countOrders(n), expected);
    }
    {  // Test 2
        int n = 2;
        int expected = 6;
        check<int>(2, sol.countOrders(n), expected);
    }
    {  // Test 3
        int n = 3;
        int expected = 90;
        check<int>(3, sol.countOrders(n), expected);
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
