/*
 * Find Minimum In Rotated Sorted Array
 * https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/
 * Topic: Binary Search  >  Pattern: Rotated Sorted Array
 *
 * Problem:
 *   A sorted array of unique elements was rotated between 1 and n times. Return the minimum
 *   element. You must write an algorithm that runs in O(log n) time.
 *
 * Example 1:
 *   Input:  nums = [3,4,5,1,2]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [4,5,6,7,0,1,2]
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums = [11,13,15,17]
 *   Output: 11
 *
 * Constraints:
 *   1 <= nums.length <= 5000, all integers unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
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
        int expected = 1;
        check<int>(1, sol.findMin(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {4,5,6,7,0,1,2};
        int expected = 0;
        check<int>(2, sol.findMin(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {11,13,15,17};
        int expected = 11;
        check<int>(3, sol.findMin(nums), expected);
    }
    summary();
    return 0;
}
