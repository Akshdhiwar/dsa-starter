/*
 * Contiguous Array
 * https://leetcode.com/problems/contiguous-array/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   Given a binary array nums, return the maximum length of a contiguous subarray with an
 *   equal number of 0 and 1.
 *
 * Example 1:
 *   Input:  nums = [0,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [0,1,0]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [0,0,1,0,0,0,1,1]
 *   Output: 6
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, nums[i] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1};
        int expected = 2;
        check<int>(1, sol.findMaxLength(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,1,0};
        int expected = 2;
        check<int>(2, sol.findMaxLength(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {0,0,1,0,0,0,1,1};
        int expected = 6;
        check<int>(3, sol.findMaxLength(nums), expected);
    }
    summary();
    return 0;
}
