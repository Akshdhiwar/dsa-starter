/*
 * Continuous Subarray Sum
 * https://leetcode.com/problems/continuous-subarray-sum/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   Return true if nums has a good subarray: a subarray of length at least two whose elements
 *   sum up to a multiple of k. Otherwise return false.
 *
 * Example 1:
 *   Input:  nums = [23,2,4,6,7], k = 6
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [23,2,6,4,7], k = 6
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [23,2,6,4,7], k = 13
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 0 <= nums[i] <= 10^9, 1 <= k <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {23,2,4,6,7};
        int k = 6;
        bool expected = true;
        check<bool>(1, sol.checkSubarraySum(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {23,2,6,4,7};
        int k = 6;
        bool expected = true;
        check<bool>(2, sol.checkSubarraySum(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {23,2,6,4,7};
        int k = 13;
        bool expected = false;
        check<bool>(3, sol.checkSubarraySum(nums, k), expected);
    }
    summary();
    return 0;
}
