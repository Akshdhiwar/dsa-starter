/*
 * Minimum Number of Removals to Make Mountain Array
 * https://leetcode.com/problems/minimum-number-of-removals-to-make-mountain-array/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   A mountain array has length >= 3 and some index i (0 < i < length-1) with strictly
 *   increasing values up to i and strictly decreasing after i. Return the minimum number of
 *   elements to remove to make nums a mountain array.
 *
 * Example 1:
 *   Input:  nums = [1,3,1]
 *   Output: 0
 *
 * Example 2:
 *   Input:  nums = [2,1,1,5,6,2,3,1]
 *   Output: 3
 *
 * Constraints:
 *   3 <= nums.length <= 1000, 1 <= nums[i] <= 10^9; a mountain array can always be formed
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minimumMountainRemovals(vector<int>& nums) {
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
        vector<int> nums = {1,3,1};
        int expected = 0;
        check<int>(1, sol.minimumMountainRemovals(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,1,1,5,6,2,3,1};
        int expected = 3;
        check<int>(2, sol.minimumMountainRemovals(nums), expected);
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
