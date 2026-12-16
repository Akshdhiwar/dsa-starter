/*
 * Shortest Subarray With OR at Least K II
 * https://leetcode.com/problems/shortest-subarray-with-or-at-least-k-ii/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   Return the length of the shortest non-empty subarray whose bitwise OR is at least k, or -1
 *   if none exists.
 *
 * Example 1:
 *   Input:  nums = [1,2,3], k = 2
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [2,1,8], k = 10
 *   Output: 3
 *
 * Example 3:
 *   Input:  nums = [1,2], k = 0
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^5, 0 <= nums[i] <= 10^9, 0 <= k <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3};
        int k = 2;
        int expected = 1;
        check<int>(1, sol.minimumSubarrayLength(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {2,1,8};
        int k = 10;
        int expected = 3;
        check<int>(2, sol.minimumSubarrayLength(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2};
        int k = 0;
        int expected = 1;
        check<int>(3, sol.minimumSubarrayLength(nums, k), expected);
    }
    summary();
    return 0;
}
