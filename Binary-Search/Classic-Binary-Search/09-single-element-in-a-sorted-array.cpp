/*
 * Single Element in a Sorted Array
 * https://leetcode.com/problems/single-element-in-a-sorted-array/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   You are given a sorted array in which every element appears exactly twice, except for one
 *   element which appears exactly once. Return the single element. Your solution must run in
 *   O(log n) time and O(1) space.
 *
 * Example 1:
 *   Input:  nums = [1,1,2,3,3,4,4,8,8]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [3,3,7,7,10,11,11]
 *   Output: 10
 *
 * Example 3:
 *   Input:  nums = [1]
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,2,3,3,4,4,8,8};
        int expected = 2;
        check<int>(1, sol.singleNonDuplicate(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,3,7,7,10,11,11};
        int expected = 10;
        check<int>(2, sol.singleNonDuplicate(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1};
        int expected = 1;
        check<int>(3, sol.singleNonDuplicate(nums), expected);
    }
    summary();
    return 0;
}
