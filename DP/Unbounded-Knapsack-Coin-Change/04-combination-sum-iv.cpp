/*
 * Combination Sum IV
 * https://leetcode.com/problems/combination-sum-iv/
 * Topic: Dynamic Programming  >  Pattern: Unbounded Knapsack / Coin Change
 *
 * Problem:
 *   Given distinct integers nums and a target, return the number of possible combinations
 *   (different orders count as different) that add up to target. The answer fits in a 32-bit
 *   integer.
 *
 * Example 1:
 *   Input:  nums = [1,2,3], target = 4
 *   Output: 7
 *
 * Example 2:
 *   Input:  nums = [9], target = 3
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 200, 1 <= nums[i] <= 1000, 1 <= target <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int combinationSum4(vector<int>& nums, int target) {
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
        vector<int> nums = {1,2,3};
        int target = 4;
        int expected = 7;
        check<int>(1, sol.combinationSum4(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {9};
        int target = 3;
        int expected = 0;
        check<int>(2, sol.combinationSum4(nums, target), expected);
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
