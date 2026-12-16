/*
 * Number of Longest Increasing Subsequence
 * https://leetcode.com/problems/number-of-longest-increasing-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Return the number of longest strictly increasing subsequences in nums.
 *
 * Example 1:
 *   Input:  nums = [1,3,5,4,7]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,2,2,2,2]
 *   Output: 5
 *
 * Constraints:
 *   1 <= nums.length <= 2000, -10^6 <= nums[i] <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int findNumberOfLIS(vector<int>& nums) {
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
        vector<int> nums = {1,3,5,4,7};
        int expected = 2;
        check<int>(1, sol.findNumberOfLIS(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,2,2,2,2};
        int expected = 5;
        check<int>(2, sol.findNumberOfLIS(nums), expected);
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
