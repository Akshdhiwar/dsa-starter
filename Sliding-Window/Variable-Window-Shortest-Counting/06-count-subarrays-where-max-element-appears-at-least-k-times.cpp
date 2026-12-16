/*
 * Count Subarrays Where Max Element Appears at Least K Times
 * https://leetcode.com/problems/count-subarrays-where-max-element-appears-at-least-k-times/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Return the number of subarrays where the maximum element of nums appears at least k times
 *   in that subarray.
 *
 * Example 1:
 *   Input:  nums = [1,3,2,3,3], k = 2
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [1,4,2,1], k = 3
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^6, 1 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,2,3,3};
        int k = 2;
        long long expected = 6;
        check<long long>(1, sol.countSubarrays(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,4,2,1};
        int k = 3;
        long long expected = 0;
        check<long long>(2, sol.countSubarrays(nums, k), expected);
    }
    summary();
    return 0;
}
