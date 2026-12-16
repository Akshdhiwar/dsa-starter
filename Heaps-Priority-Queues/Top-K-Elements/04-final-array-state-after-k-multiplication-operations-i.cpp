/*
 * Final Array State After K Multiplication Operations I
 * https://leetcode.com/problems/final-array-state-after-k-multiplication-operations-i/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Perform k operations: find the minimum value x in nums (first occurrence if tied) and
 *   replace it with x * multiplier. Return the final array.
 *
 * Example 1:
 *   Input:  nums = [2,1,3,5,6], k = 5, multiplier = 2
 *   Output: [8,4,6,5,6]
 *
 * Example 2:
 *   Input:  nums = [1,2], k = 3, multiplier = 4
 *   Output: [16,8]
 *
 * Constraints:
 *   1 <= nums.length <= 100, 1 <= nums[i] <= 100, 1 <= k <= 10, 1 <= multiplier <= 5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,1,3,5,6};
        int k = 5;
        int multiplier = 2;
        vector<int> expected = {8,4,6,5,6};
        check<vector<int>>(1, sol.getFinalState(nums, k, multiplier), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2};
        int k = 3;
        int multiplier = 4;
        vector<int> expected = {16,8};
        check<vector<int>>(2, sol.getFinalState(nums, k, multiplier), expected);
    }
    summary();
    return 0;
}
