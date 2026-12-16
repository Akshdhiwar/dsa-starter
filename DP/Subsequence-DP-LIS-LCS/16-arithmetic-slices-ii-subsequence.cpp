/*
 * Arithmetic Slices II
 * https://leetcode.com/problems/arithmetic-slices-ii-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Return the number of all arithmetic subsequences of nums. A sequence is arithmetic if it
 *   has at least three elements and the difference between consecutive elements is constant.
 *   Subsequences are counted by index choices.
 *
 * Example 1:
 *   Input:  nums = [2,4,6,8,10]
 *   Output: 7
 *
 * Example 2:
 *   Input:  nums = [7,7,7,7,7]
 *   Output: 16
 *
 * Constraints:
 *   1 <= nums.length <= 1000, -2^31 <= nums[i] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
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
        vector<int> nums = {2,4,6,8,10};
        int expected = 7;
        check<int>(1, sol.numberOfArithmeticSlices(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {7,7,7,7,7};
        int expected = 16;
        check<int>(2, sol.numberOfArithmeticSlices(nums), expected);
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
