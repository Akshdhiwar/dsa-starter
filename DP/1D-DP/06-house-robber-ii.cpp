/*
 * House Robber II
 * https://leetcode.com/problems/house-robber-ii/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   Same as House Robber, but the houses are arranged in a circle (first and last are
 *   adjacent). Return the maximum amount you can rob.
 *
 * Example 1:
 *   Input:  nums = [2,3,2]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [1,2,3,1]
 *   Output: 4
 *
 * Example 3:
 *   Input:  nums = [1,2,3]
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 100, 0 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int rob(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int rob(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int rob(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int rob(vector<int>& nums) {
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
        vector<int> nums = {2,3,2};
        int expected = 3;
        check<int>(1, sol.rob(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,1};
        int expected = 4;
        check<int>(2, sol.rob(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        int expected = 3;
        check<int>(3, sol.rob(nums), expected);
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
