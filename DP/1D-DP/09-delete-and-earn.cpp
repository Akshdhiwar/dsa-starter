/*
 * Delete And Earn
 * https://leetcode.com/problems/delete-and-earn/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   In one operation pick any nums[i], delete it to earn nums[i] points, then delete every
 *   element equal to nums[i]-1 and nums[i]+1. Return the maximum points you can earn.
 *
 * Example 1:
 *   Input:  nums = [3,4,2]
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [2,2,3,3,3,4]
 *   Output: 9
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^4, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int deleteAndEarn(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int deleteAndEarn(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int deleteAndEarn(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int deleteAndEarn(vector<int>& nums) {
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
        vector<int> nums = {3,4,2};
        int expected = 6;
        check<int>(1, sol.deleteAndEarn(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,2,3,3,3,4};
        int expected = 9;
        check<int>(2, sol.deleteAndEarn(nums), expected);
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
