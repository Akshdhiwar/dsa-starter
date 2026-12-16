/*
 * Split Array Largest Sum
 * https://leetcode.com/problems/split-array-largest-sum/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   Split nums into k non-empty contiguous subarrays so that the largest subarray sum is
 *   minimized. Return that minimized largest sum.
 *
 * Example 1:
 *   Input:  nums = [7,2,5,10,8], k = 2
 *   Output: 18
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4,5], k = 2
 *   Output: 9
 *
 * Example 3:
 *   Input:  nums = [1,4,4], k = 3
 *   Output: 4
 *
 * Constraints:
 *   1 <= nums.length <= 1000, 0 <= nums[i] <= 10^6, 1 <= k <= min(50, nums.length)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {7,2,5,10,8};
        int k = 2;
        int expected = 18;
        check<int>(1, sol.splitArray(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4,5};
        int k = 2;
        int expected = 9;
        check<int>(2, sol.splitArray(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {1,4,4};
        int k = 3;
        int expected = 4;
        check<int>(3, sol.splitArray(nums, k), expected);
    }
    summary();
    return 0;
}
