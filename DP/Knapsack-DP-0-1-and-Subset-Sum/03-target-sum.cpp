/*
 * Target Sum
 * https://leetcode.com/problems/target-sum/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   Put a '+' or '-' before each integer in nums and concatenate to form an expression. Return
 *   the number of different expressions that evaluate to target.
 *
 * Example 1:
 *   Input:  nums = [1,1,1,1,1], target = 3
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [1], target = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 20, 0 <= nums[i] <= 1000, sum(nums) <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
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
        vector<int> nums = {1,1,1,1,1};
        int target = 3;
        int expected = 5;
        check<int>(1, sol.findTargetSumWays(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {1};
        int target = 1;
        int expected = 1;
        check<int>(2, sol.findTargetSumWays(nums, target), expected);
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
