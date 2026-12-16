/*
 * Partition to K Equal Sum Subsets
 * https://leetcode.com/problems/partition-to-k-equal-sum-subsets/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   Given an integer array nums and an integer k, return true if it is possible to divide this
 *   array into k non-empty subsets whose sums are all equal.
 *
 * Example 1:
 *   Input:  nums = [4,3,2,3,5,2,1], k = 4
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4], k = 3
 *   Output: false
 *
 * Constraints:
 *   1 <= k <= nums.length <= 16, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,3,2,3,5,2,1};
        int k = 4;
        bool expected = true;
        check<bool>(1, sol.canPartitionKSubsets(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4};
        int k = 3;
        bool expected = false;
        check<bool>(2, sol.canPartitionKSubsets(nums, k), expected);
    }
    summary();
    return 0;
}
