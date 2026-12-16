/*
 * Subarray Sums Divisible by K
 * https://leetcode.com/problems/subarray-sums-divisible-by-k/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   Given an integer array nums and an integer k, return the number of non-empty subarrays
 *   that have a sum divisible by k.
 *
 * Example 1:
 *   Input:  nums = [4,5,0,-2,-3,1], k = 5
 *   Output: 7
 *
 * Example 2:
 *   Input:  nums = [5], k = 9
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 3*10^4, -10^4 <= nums[i] <= 10^4, 2 <= k <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,5,0,-2,-3,1};
        int k = 5;
        int expected = 7;
        check<int>(1, sol.subarraysDivByK(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {5};
        int k = 9;
        int expected = 0;
        check<int>(2, sol.subarraysDivByK(nums, k), expected);
    }
    summary();
    return 0;
}
