/*
 * Split Array With Same Average
 * https://leetcode.com/problems/split-array-with-same-average/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   Split nums into two non-empty arrays A and B such that average(A) == average(B). Return
 *   true if possible.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4,5,6,7,8]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [3,1]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 30, 0 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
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
        vector<int> nums = {1,2,3,4,5,6,7,8};
        bool expected = true;
        check<bool>(1, sol.splitArraySameAverage(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,1};
        bool expected = false;
        check<bool>(2, sol.splitArraySameAverage(nums), expected);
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
