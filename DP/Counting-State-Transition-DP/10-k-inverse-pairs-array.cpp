/*
 * K Inverse Pairs Array
 * https://leetcode.com/problems/k-inverse-pairs-array/
 * Topic: Dynamic Programming  >  Pattern: Counting / State-Transition DP
 *
 * Problem:
 *   An inverse pair is a pair [i, j] with 0 <= i < j < n and nums[i] > nums[j]. Return the
 *   number of permutations of 1..n that have exactly k inverse pairs, modulo 10^9+7.
 *
 * Example 1:
 *   Input:  n = 3, k = 0
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 3, k = 1
 *   Output: 2
 *
 * Constraints:
 *   1 <= n <= 1000, 0 <= k <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int kInversePairs(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int kInversePairs(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int kInversePairs(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int kInversePairs(int n, int k) {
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
        int n = 3;
        int k = 0;
        int expected = 1;
        check<int>(1, sol.kInversePairs(n, k), expected);
    }
    {  // Test 2
        int n = 3;
        int k = 1;
        int expected = 2;
        check<int>(2, sol.kInversePairs(n, k), expected);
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
