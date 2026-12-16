/*
 * Maximum Subarray Min Product
 * https://leetcode.com/problems/maximum-subarray-min-product/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   The min-product of an array is its minimum value times its sum. Return the maximum min-
 *   product of any non-empty subarray of nums, modulo 10^9 + 7 (maximize before taking the
 *   modulo).
 *
 * Example 1:
 *   Input:  nums = [1,2,3,2]
 *   Output: 14
 *
 * Example 2:
 *   Input:  nums = [2,3,3,1,2]
 *   Output: 18
 *
 * Example 3:
 *   Input:  nums = [3,1,5,6,4,2]
 *   Output: 60
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,2};
        int expected = 14;
        check<int>(1, sol.maxSumMinProduct(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,3,3,1,2};
        int expected = 18;
        check<int>(2, sol.maxSumMinProduct(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,1,5,6,4,2};
        int expected = 60;
        check<int>(3, sol.maxSumMinProduct(nums), expected);
    }
    summary();
    return 0;
}
