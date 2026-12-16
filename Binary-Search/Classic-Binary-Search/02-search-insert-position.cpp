/*
 * Search Insert Position
 * https://leetcode.com/problems/search-insert-position/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a sorted array of distinct integers and a target, return the index if the target is
 *   found; otherwise return the index where it would be inserted in order. You must write an
 *   O(log n) algorithm.
 *
 * Example 1:
 *   Input:  nums = [1,3,5,6], target = 5
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [1,3,5,6], target = 2
 *   Output: 1
 *
 * Example 3:
 *   Input:  nums = [1,3,5,6], target = 7
 *   Output: 4
 *
 * Example 4:
 *   Input:  nums = [1,3,5,6], target = 0
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,5,6};
        int target = 5;
        int expected = 2;
        check<int>(1, sol.searchInsert(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {1,3,5,6};
        int target = 2;
        int expected = 1;
        check<int>(2, sol.searchInsert(nums, target), expected);
    }
    {  // Test 3
        vector<int> nums = {1,3,5,6};
        int target = 7;
        int expected = 4;
        check<int>(3, sol.searchInsert(nums, target), expected);
    }
    {  // Test 4
        vector<int> nums = {1,3,5,6};
        int target = 0;
        int expected = 0;
        check<int>(4, sol.searchInsert(nums, target), expected);
    }
    summary();
    return 0;
}
