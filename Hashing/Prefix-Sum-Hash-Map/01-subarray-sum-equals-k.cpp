/*
 * Subarray Sum Equals K
 * https://leetcode.com/problems/subarray-sum-equals-k/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   Given an array of integers nums and an integer k, return the total number of subarrays
 *   whose sum equals k.
 *
 * Example 1:
 *   Input:  nums = [1,1,1], k = 2
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [1,2,3], k = 3
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [1,-1,0], k = 0
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^4, -1000 <= nums[i] <= 1000, -10^7 <= k <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,1};
        int k = 2;
        int expected = 2;
        check<int>(1, sol.subarraySum(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3};
        int k = 3;
        int expected = 2;
        check<int>(2, sol.subarraySum(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {1,-1,0};
        int k = 0;
        int expected = 3;
        check<int>(3, sol.subarraySum(nums, k), expected);
    }
    summary();
    return 0;
}
