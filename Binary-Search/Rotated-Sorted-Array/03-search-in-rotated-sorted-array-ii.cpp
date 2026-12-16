/*
 * Search In Rotated Sorted Array II
 * https://leetcode.com/problems/search-in-rotated-sorted-array-ii/
 * Topic: Binary Search  >  Pattern: Rotated Sorted Array
 *
 * Problem:
 *   A non-decreasing array (values may repeat) was possibly rotated at an unknown pivot.
 *   Return true if target is in nums, otherwise false. Try to decrease the overall operation
 *   steps as much as possible.
 *
 * Example 1:
 *   Input:  nums = [2,5,6,0,0,1,2], target = 0
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [2,5,6,0,0,1,2], target = 3
 *   Output: false
 *
 * Example 3:
 *   Input:  nums = [1,0,1,1,1], target = 0
 *   Output: true
 *
 * Constraints:
 *   1 <= nums.length <= 5000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,5,6,0,0,1,2};
        int target = 0;
        bool expected = true;
        check<bool>(1, sol.search(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {2,5,6,0,0,1,2};
        int target = 3;
        bool expected = false;
        check<bool>(2, sol.search(nums, target), expected);
    }
    {  // Test 3
        vector<int> nums = {1,0,1,1,1};
        int target = 0;
        bool expected = true;
        check<bool>(3, sol.search(nums, target), expected);
    }
    summary();
    return 0;
}
