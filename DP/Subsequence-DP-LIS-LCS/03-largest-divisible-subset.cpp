/*
 * Largest Divisible Subset
 * https://leetcode.com/problems/largest-divisible-subset/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Given a set of distinct positive integers nums, return the largest subset answer such that
 *   every pair (answer[i], answer[j]) satisfies answer[i] % answer[j] == 0 or answer[j] %
 *   answer[i] == 0. Any valid largest subset is accepted (tests here use unique answers).
 *
 * Example 1:
 *   Input:  nums = [1,2,4,8]
 *   Output: [1,2,4,8]
 *
 * Example 2:
 *   Input:  nums = [5]
 *   Output: [5]
 *
 * Example 3:
 *   Input:  nums = [3,4,16,8]
 *   Output: [4,8,16]
 *
 * Constraints:
 *   1 <= nums.length <= 1000, 1 <= nums[i] <= 2 * 10^9
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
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
        vector<int> nums = {1,2,4,8};
        vector<int> expected = {1,2,4,8};
        check<vector<int>>(1, sol.largestDivisibleSubset(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {5};
        vector<int> expected = {5};
        check<vector<int>>(2, sol.largestDivisibleSubset(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {3,4,16,8};
        vector<int> expected = {4,8,16};
        check<vector<int>>(3, sol.largestDivisibleSubset(nums), expected, true);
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
