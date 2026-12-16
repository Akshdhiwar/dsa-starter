/*
 * Sum of Absolute Differences in a Sorted Array
 * https://leetcode.com/problems/sum-of-absolute-differences-in-a-sorted-array/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   Given a non-decreasing sorted array nums, return result where result[i] is the sum of
 *   |nums[i] - nums[j]| over all j != i.
 *
 * Example 1:
 *   Input:  nums = [2,3,5]
 *   Output: [4,3,5]
 *
 * Example 2:
 *   Input:  nums = [1,4,6,8,10]
 *   Output: [24,15,13,15,21]
 *
 * Constraints:
 *   2 <= nums.length <= 10^5, 1 <= nums[i] <= nums[i+1] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,5};
        vector<int> expected = {4,3,5};
        check<vector<int>>(1, sol.getSumAbsoluteDifferences(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,4,6,8,10};
        vector<int> expected = {24,15,13,15,21};
        check<vector<int>>(2, sol.getSumAbsoluteDifferences(nums), expected);
    }
    summary();
    return 0;
}
