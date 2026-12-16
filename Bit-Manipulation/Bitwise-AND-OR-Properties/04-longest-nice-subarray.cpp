/*
 * Longest Nice Subarray
 * https://leetcode.com/problems/longest-nice-subarray/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   A subarray is nice if the bitwise AND of every pair of elements at different positions is
 *   0. Return the length of the longest nice subarray (a length-1 subarray is always nice).
 *
 * Example 1:
 *   Input:  nums = [1,3,8,48,10]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [3,1,5,11,13]
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,8,48,10};
        int expected = 3;
        check<int>(1, sol.longestNiceSubarray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,1,5,11,13};
        int expected = 1;
        check<int>(2, sol.longestNiceSubarray(nums), expected);
    }
    summary();
    return 0;
}
