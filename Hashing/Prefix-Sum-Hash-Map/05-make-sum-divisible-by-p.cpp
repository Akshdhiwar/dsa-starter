/*
 * Make Sum Divisible by P
 * https://leetcode.com/problems/make-sum-divisible-by-p/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   Given an array of positive integers nums, remove the smallest subarray (possibly empty)
 *   such that the sum of the remaining elements is divisible by p. It is not allowed to remove
 *   the whole array. Return the length of the smallest subarray to remove, or -1 if
 *   impossible.
 *
 * Example 1:
 *   Input:  nums = [3,1,4,2], p = 6
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [6,3,5,2], p = 9
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [1,2,3], p = 3
 *   Output: 0
 *
 * Example 4:
 *   Input:  nums = [1,2,3], p = 7
 *   Output: -1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, 1 <= p <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,1,4,2};
        int p = 6;
        int expected = 1;
        check<int>(1, sol.minSubarray(nums, p), expected);
    }
    {  // Test 2
        vector<int> nums = {6,3,5,2};
        int p = 9;
        int expected = 2;
        check<int>(2, sol.minSubarray(nums, p), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        int p = 3;
        int expected = 0;
        check<int>(3, sol.minSubarray(nums, p), expected);
    }
    {  // Test 4
        vector<int> nums = {1,2,3};
        int p = 7;
        int expected = -1;
        check<int>(4, sol.minSubarray(nums, p), expected);
    }
    summary();
    return 0;
}
