/*
 * Range Sum of Sorted Subarray Sums
 * https://leetcode.com/problems/range-sum-of-sorted-subarray-sums/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Compute the sum of all n*(n+1)/2 non-empty continuous subarrays of nums, sort these sums
 *   ascending into a new array, and return the sum of the numbers from index left to index
 *   right (1-indexed), modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4], n = 4, left = 1, right = 5
 *   Output: 13
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4], n = 4, left = 3, right = 4
 *   Output: 6
 *
 * Example 3:
 *   Input:  nums = [1,2,3,4], n = 4, left = 1, right = 10
 *   Output: 50
 *
 * Constraints:
 *   n == nums.length, 1 <= nums.length <= 1000, 1 <= nums[i] <= 100, 1 <= left <= right <=
 *   n*(n+1)/2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,4};
        int n = 4;
        int left = 1;
        int right = 5;
        int expected = 13;
        check<int>(1, sol.rangeSum(nums, n, left, right), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4};
        int n = 4;
        int left = 3;
        int right = 4;
        int expected = 6;
        check<int>(2, sol.rangeSum(nums, n, left, right), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3,4};
        int n = 4;
        int left = 1;
        int right = 10;
        int expected = 50;
        check<int>(3, sol.rangeSum(nums, n, left, right), expected);
    }
    summary();
    return 0;
}
