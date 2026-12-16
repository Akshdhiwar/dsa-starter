/*
 * Partition Equal Subset Sum
 * https://leetcode.com/problems/partition-equal-subset-sum/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   Return true if the array can be partitioned into two subsets with equal sum.
 *
 * Example 1:
 *   Input:  nums = [1,5,11,5]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,2,3,5]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 200, 1 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool canPartition(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool canPartition(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool canPartition(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool canPartition(vector<int>& nums) {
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
        vector<int> nums = {1,5,11,5};
        bool expected = true;
        check<bool>(1, sol.canPartition(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,5};
        bool expected = false;
        check<bool>(2, sol.canPartition(nums), expected);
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
