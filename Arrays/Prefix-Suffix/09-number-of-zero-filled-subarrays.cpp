/*
 * Number of Zero-Filled Subarrays
 * https://leetcode.com/problems/number-of-zero-filled-subarrays/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   Return the number of subarrays filled with 0.
 *
 * Example 1:
 *   Input:  nums = [1,3,0,0,2,0,0,4]
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [0,0,0,2,0,0]
 *   Output: 9
 *
 * Example 3:
 *   Input:  nums = [2,10,2019]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,0,0,2,0,0,4};
        long long expected = 6;
        check<long long>(1, sol.zeroFilledSubarray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,0,0,2,0,0};
        long long expected = 9;
        check<long long>(2, sol.zeroFilledSubarray(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {2,10,2019};
        long long expected = 0;
        check<long long>(3, sol.zeroFilledSubarray(nums), expected);
    }
    summary();
    return 0;
}
