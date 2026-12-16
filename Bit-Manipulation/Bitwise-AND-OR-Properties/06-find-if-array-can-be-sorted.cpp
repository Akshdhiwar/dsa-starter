/*
 * Find if Array Can Be Sorted
 * https://leetcode.com/problems/find-if-array-can-be-sorted/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   In one operation you may swap two adjacent elements if they have the same number of set
 *   bits. Return true if the array can be sorted in ascending order using any number of
 *   operations.
 *
 * Example 1:
 *   Input:  nums = [8,4,2,30,15]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4,5]
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [3,16,8,4,2]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 100, 1 <= nums[i] <= 2^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {8,4,2,30,15};
        bool expected = true;
        check<bool>(1, sol.canSortArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4,5};
        bool expected = true;
        check<bool>(2, sol.canSortArray(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,16,8,4,2};
        bool expected = false;
        check<bool>(3, sol.canSortArray(nums), expected);
    }
    summary();
    return 0;
}
