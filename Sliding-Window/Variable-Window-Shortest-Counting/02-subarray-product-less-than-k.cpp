/*
 * Subarray Product Less Than K
 * https://leetcode.com/problems/subarray-product-less-than-k/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Return the number of contiguous subarrays where the product of all the elements is
 *   strictly less than k.
 *
 * Example 1:
 *   Input:  nums = [10,5,2,6], k = 100
 *   Output: 8
 *
 * Example 2:
 *   Input:  nums = [1,2,3], k = 0
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 3*10^4, 1 <= nums[i] <= 1000, 0 <= k <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {10,5,2,6};
        int k = 100;
        int expected = 8;
        check<int>(1, sol.numSubarrayProductLessThanK(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3};
        int k = 0;
        int expected = 0;
        check<int>(2, sol.numSubarrayProductLessThanK(nums, k), expected);
    }
    summary();
    return 0;
}
