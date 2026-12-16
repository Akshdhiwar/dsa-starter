/*
 * Maximum Sum of Distinct Subarrays With Length K
 * https://leetcode.com/problems/maximum-sum-of-distinct-subarrays-with-length-k/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Return the maximum subarray sum over all subarrays of length k whose elements are all
 *   distinct. If no subarray meets the condition, return 0.
 *
 * Example 1:
 *   Input:  nums = [1,5,4,2,9,9,9], k = 3
 *   Output: 15
 *
 * Example 2:
 *   Input:  nums = [4,4,4], k = 3
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums = [1,2,3], k = 2
 *   Output: 5
 *
 * Constraints:
 *   1 <= k <= nums.length <= 10^5, 1 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,5,4,2,9,9,9};
        int k = 3;
        long long expected = 15;
        check<long long>(1, sol.maximumSubarraySum(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {4,4,4};
        int k = 3;
        long long expected = 0;
        check<long long>(2, sol.maximumSubarraySum(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        int k = 2;
        long long expected = 5;
        check<long long>(3, sol.maximumSubarraySum(nums, k), expected);
    }
    summary();
    return 0;
}
