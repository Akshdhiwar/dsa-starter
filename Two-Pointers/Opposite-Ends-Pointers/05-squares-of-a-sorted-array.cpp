/*
 * Squares of a Sorted Array
 * https://leetcode.com/problems/squares-of-a-sorted-array/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Given an integer array nums sorted in non-decreasing order, return an array of the squares
 *   of each number sorted in non-decreasing order.
 *
 * Example 1:
 *   Input:  nums = [-4,-1,0,3,10]
 *   Output: [0,1,9,16,100]
 *
 * Example 2:
 *   Input:  nums = [-7,-3,2,3,11]
 *   Output: [4,9,9,49,121]
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {-4,-1,0,3,10};
        vector<int> expected = {0,1,9,16,100};
        check<vector<int>>(1, sol.sortedSquares(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {-7,-3,2,3,11};
        vector<int> expected = {4,9,9,49,121};
        check<vector<int>>(2, sol.sortedSquares(nums), expected);
    }
    summary();
    return 0;
}
