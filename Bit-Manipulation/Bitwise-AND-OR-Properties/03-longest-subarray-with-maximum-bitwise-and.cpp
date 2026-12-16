/*
 * Longest Subarray With Maximum Bitwise AND
 * https://leetcode.com/problems/longest-subarray-with-maximum-bitwise-and/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   Let k be the maximum bitwise AND over all non-empty subarrays. Return the length of the
 *   longest subarray whose bitwise AND equals k.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,3,2,2]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4]
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,3,2,2};
        int expected = 2;
        check<int>(1, sol.longestSubarray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4};
        int expected = 1;
        check<int>(2, sol.longestSubarray(nums), expected);
    }
    summary();
    return 0;
}
