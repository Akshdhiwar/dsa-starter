/*
 * Minimum Limit of Balls in a Bag
 * https://leetcode.com/problems/minimum-limit-of-balls-in-a-bag/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   nums[i] is the number of balls in the i-th bag. In one operation you split a bag into two
 *   bags with positive balls. Do at most maxOperations operations to minimize the penalty (the
 *   maximum number of balls in a bag). Return the minimum possible penalty.
 *
 * Example 1:
 *   Input:  nums = [9], maxOperations = 2
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [2,4,8,2], maxOperations = 4
 *   Output: 2
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= maxOperations, nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {9};
        int maxOperations = 2;
        int expected = 3;
        check<int>(1, sol.minimumSize(nums, maxOperations), expected);
    }
    {  // Test 2
        vector<int> nums = {2,4,8,2};
        int maxOperations = 4;
        int expected = 2;
        check<int>(2, sol.minimumSize(nums, maxOperations), expected);
    }
    summary();
    return 0;
}
