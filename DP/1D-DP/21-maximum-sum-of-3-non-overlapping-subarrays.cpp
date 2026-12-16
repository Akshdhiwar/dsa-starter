/*
 * Maximum Sum of 3 Non-Overlapping Subarrays
 * https://leetcode.com/problems/maximum-sum-of-3-non-overlapping-subarrays/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   Find three non-overlapping subarrays of length k with maximum total sum. Return the
 *   starting indices; on ties return the lexicographically smallest.
 *
 * Example 1:
 *   Input:  nums = [1,2,1,2,6,7,5,1], k = 2
 *   Output: [0,3,5]
 *
 * Example 2:
 *   Input:  nums = [1,2,1,2,1,2,1,2,1], k = 2
 *   Output: [0,2,4]
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^4, 1 <= k <= floor(nums.length / 3)
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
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
        vector<int> nums = {1,2,1,2,6,7,5,1};
        int k = 2;
        vector<int> expected = {0,3,5};
        check<vector<int>>(1, sol.maxSumOfThreeSubarrays(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,1,2,1,2,1,2,1};
        int k = 2;
        vector<int> expected = {0,2,4};
        check<vector<int>>(2, sol.maxSumOfThreeSubarrays(nums, k), expected);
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
