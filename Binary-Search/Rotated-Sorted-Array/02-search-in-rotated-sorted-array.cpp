/*
 * Search In Rotated Sorted Array
 * https://leetcode.com/problems/search-in-rotated-sorted-array/
 * Topic: Binary Search  >  Pattern: Rotated Sorted Array
 *
 * Problem:
 *   A sorted array of distinct values was possibly rotated at an unknown pivot. Given the
 *   rotated array and a target, return the index of target or -1 if it is not present. You
 *   must write an O(log n) algorithm.
 *
 * Example 1:
 *   Input:  nums = [4,5,6,7,0,1,2], target = 0
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [4,5,6,7,0,1,2], target = 3
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [1], target = 0
 *   Output: -1
 *
 * Constraints:
 *   1 <= nums.length <= 5000, all values distinct.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,5,6,7,0,1,2};
        int target = 0;
        int expected = 4;
        check<int>(1, sol.search(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {4,5,6,7,0,1,2};
        int target = 3;
        int expected = -1;
        check<int>(2, sol.search(nums, target), expected);
    }
    {  // Test 3
        vector<int> nums = {1};
        int target = 0;
        int expected = -1;
        check<int>(3, sol.search(nums, target), expected);
    }
    summary();
    return 0;
}
