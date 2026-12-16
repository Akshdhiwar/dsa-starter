/*
 * Constrained Subsequence Sum
 * https://leetcode.com/problems/constrained-subsequence-sum/
 * Topic: Dynamic Programming  >  Pattern: Advanced DP Optimization
 *
 * Problem:
 *   Return the maximum sum of a non-empty subsequence of nums such that for every two
 *   consecutive chosen elements at indices i < j in the original array, j - i <= k.
 *
 * Example 1:
 *   Input:  nums = [10,2,-10,5,20], k = 2
 *   Output: 37
 *
 * Example 2:
 *   Input:  nums = [-1,-2,-3], k = 1
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [10,-2,-10,-5,20], k = 2
 *   Output: 23
 *
 * Constraints:
 *   1 <= k <= nums.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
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
        vector<int> nums = {10,2,-10,5,20};
        int k = 2;
        int expected = 37;
        check<int>(1, sol.constrainedSubsetSum(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {-1,-2,-3};
        int k = 1;
        int expected = -1;
        check<int>(2, sol.constrainedSubsetSum(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {10,-2,-10,-5,20};
        int k = 2;
        int expected = 23;
        check<int>(3, sol.constrainedSubsetSum(nums, k), expected);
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
