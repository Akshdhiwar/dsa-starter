/*
 * Burst Balloons
 * https://leetcode.com/problems/burst-balloons/
 * Topic: Dynamic Programming  >  Pattern: Interval, Partition & Game DP
 *
 * Problem:
 *   You have n balloons with numbers nums[i]. Bursting balloon i gives
 *   nums[i-1]*nums[i]*nums[i+1] coins (out-of-range neighbours count as 1). Return the maximum
 *   coins by bursting all balloons wisely.
 *
 * Example 1:
 *   Input:  nums = [3,1,5,8]
 *   Output: 167
 *
 * Example 2:
 *   Input:  nums = [1,5]
 *   Output: 10
 *
 * Constraints:
 *   1 <= n <= 300, 0 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int maxCoins(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int maxCoins(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int maxCoins(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int maxCoins(vector<int>& nums) {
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
        vector<int> nums = {3,1,5,8};
        int expected = 167;
        check<int>(1, sol.maxCoins(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,5};
        int expected = 10;
        check<int>(2, sol.maxCoins(nums), expected);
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
