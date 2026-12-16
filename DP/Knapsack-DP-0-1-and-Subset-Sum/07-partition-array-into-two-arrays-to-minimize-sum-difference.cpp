/*
 * Partition Array into Two Arrays to Minimize Sum Difference
 * https://leetcode.com/problems/partition-array-into-two-arrays-to-minimize-sum-difference/
 * Topic: Dynamic Programming  >  Pattern: Knapsack DP (0/1 and Subset Sum)
 *
 * Problem:
 *   Given an integer array nums of 2*n integers, partition it into two arrays of length n to
 *   minimize the absolute difference of their sums. Return that minimum absolute difference.
 *
 * Example 1:
 *   Input:  nums = [3,9,7,3]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [-36,36]
 *   Output: 72
 *
 * Example 3:
 *   Input:  nums = [2,-1,0,4,-2,-9]
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 15, nums.length == 2 * n, -10^7 <= nums[i] <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minimumDifference(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minimumDifference(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minimumDifference(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minimumDifference(vector<int>& nums) {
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
        vector<int> nums = {3,9,7,3};
        int expected = 2;
        check<int>(1, sol.minimumDifference(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {-36,36};
        int expected = 72;
        check<int>(2, sol.minimumDifference(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {2,-1,0,4,-2,-9};
        int expected = 0;
        check<int>(3, sol.minimumDifference(nums), expected);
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
