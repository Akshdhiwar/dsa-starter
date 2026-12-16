/*
 * Check if Array Is Sorted and Rotated
 * https://leetcode.com/problems/check-if-array-is-sorted-and-rotated/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Return true if the array was originally sorted in non-decreasing order, then rotated some
 *   number of positions (including zero). Duplicates are possible.
 *
 * Example 1:
 *   Input:  nums = [3,4,5,1,2]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [2,1,3,4]
 *   Output: false
 *
 * Example 3:
 *   Input:  nums = [1,2,3]
 *   Output: true
 *
 * Constraints:
 *   1 <= nums.length <= 100, 1 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,4,5,1,2};
        bool expected = true;
        check<bool>(1, sol.check(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,1,3,4};
        bool expected = false;
        check<bool>(2, sol.check(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        bool expected = true;
        check<bool>(3, sol.check(nums), expected);
    }
    summary();
    return 0;
}
