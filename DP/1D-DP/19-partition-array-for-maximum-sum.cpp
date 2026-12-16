/*
 * Partition Array for Maximum Sum
 * https://leetcode.com/problems/partition-array-for-maximum-sum/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   Partition arr into contiguous subarrays of length at most k. Each subarray's values become
 *   the maximum of that subarray. Return the largest possible sum after partitioning.
 *
 * Example 1:
 *   Input:  arr = [1,15,7,9,2,5,10], k = 3
 *   Output: 84
 *
 * Example 2:
 *   Input:  arr = [1,4,1,5,7,3,6,1,9,9,3], k = 4
 *   Output: 83
 *
 * Example 3:
 *   Input:  arr = [1], k = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= k <= arr.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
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
        vector<int> arr = {1,15,7,9,2,5,10};
        int k = 3;
        int expected = 84;
        check<int>(1, sol.maxSumAfterPartitioning(arr, k), expected);
    }
    {  // Test 2
        vector<int> arr = {1,4,1,5,7,3,6,1,9,9,3};
        int k = 4;
        int expected = 83;
        check<int>(2, sol.maxSumAfterPartitioning(arr, k), expected);
    }
    {  // Test 3
        vector<int> arr = {1};
        int k = 1;
        int expected = 1;
        check<int>(3, sol.maxSumAfterPartitioning(arr, k), expected);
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
