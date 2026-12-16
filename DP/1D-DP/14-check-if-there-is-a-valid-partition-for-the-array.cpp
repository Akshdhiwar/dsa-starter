/*
 * Check if There is a Valid Partition For The Array
 * https://leetcode.com/problems/check-if-there-is-a-valid-partition-for-the-array/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   Partition nums into contiguous subarrays where each is: 2 equal elements; 3 equal
 *   elements; or 3 consecutive increasing elements (diff 1). Return true if a valid partition
 *   exists.
 *
 * Example 1:
 *   Input:  nums = [4,4,4,5,6]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,1,1,2]
 *   Output: false
 *
 * Constraints:
 *   2 <= nums.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool validPartition(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool validPartition(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool validPartition(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool validPartition(vector<int>& nums) {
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
        vector<int> nums = {4,4,4,5,6};
        bool expected = true;
        check<bool>(1, sol.validPartition(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1,1,2};
        bool expected = false;
        check<bool>(2, sol.validPartition(nums), expected);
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
