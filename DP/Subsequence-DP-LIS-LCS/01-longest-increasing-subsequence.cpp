/*
 * Longest Increasing Subsequence
 * https://leetcode.com/problems/longest-increasing-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Return the length of the longest strictly increasing subsequence of nums.
 *
 * Example 1:
 *   Input:  nums = [10,9,2,5,3,7,101,18]
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [0,1,0,3,2,3]
 *   Output: 4
 *
 * Example 3:
 *   Input:  nums = [7,7,7,7,7,7,7]
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 2500, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int lengthOfLIS(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int lengthOfLIS(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int lengthOfLIS(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int lengthOfLIS(vector<int>& nums) {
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
        vector<int> nums = {10,9,2,5,3,7,101,18};
        int expected = 4;
        check<int>(1, sol.lengthOfLIS(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,1,0,3,2,3};
        int expected = 4;
        check<int>(2, sol.lengthOfLIS(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {7,7,7,7,7,7,7};
        int expected = 1;
        check<int>(3, sol.lengthOfLIS(nums), expected);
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
