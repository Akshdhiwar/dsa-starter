/*
 * Find First And Last Position of Element In Sorted Array
 * https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a non-decreasing array of integers nums, find the starting and ending position of a
 *   given target. Return [-1, -1] if the target is not found. You must write an O(log n)
 *   algorithm.
 *
 * Example 1:
 *   Input:  nums = [5,7,7,8,8,10], target = 8
 *   Output: [3,4]
 *
 * Example 2:
 *   Input:  nums = [5,7,7,8,8,10], target = 6
 *   Output: [-1,-1]
 *
 * Example 3:
 *   Input:  nums = [], target = 0
 *   Output: [-1,-1]
 *
 * Example 4:
 *   Input:  nums = [2,2], target = 2
 *   Output: [0,1]
 *
 * Constraints:
 *   0 <= nums.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {5,7,7,8,8,10};
        int target = 8;
        vector<int> expected = {3,4};
        check<vector<int>>(1, sol.searchRange(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {5,7,7,8,8,10};
        int target = 6;
        vector<int> expected = {-1,-1};
        check<vector<int>>(2, sol.searchRange(nums, target), expected);
    }
    {  // Test 3
        vector<int> nums = {};
        int target = 0;
        vector<int> expected = {-1,-1};
        check<vector<int>>(3, sol.searchRange(nums, target), expected);
    }
    {  // Test 4
        vector<int> nums = {2,2};
        int target = 2;
        vector<int> expected = {0,1};
        check<vector<int>>(4, sol.searchRange(nums, target), expected);
    }
    summary();
    return 0;
}
