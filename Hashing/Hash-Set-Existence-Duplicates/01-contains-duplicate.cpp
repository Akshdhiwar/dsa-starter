/*
 * Contains Duplicate
 * https://leetcode.com/problems/contains-duplicate/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Given an integer array nums, return true if any value appears at least twice, and false if
 *   every element is distinct.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,1]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4]
 *   Output: false
 *
 * Example 3:
 *   Input:  nums = [1,1,1,3,3,4,3,2,4,2]
 *   Output: true
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,1};
        bool expected = true;
        check<bool>(1, sol.containsDuplicate(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4};
        bool expected = false;
        check<bool>(2, sol.containsDuplicate(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,1,1,3,3,4,3,2,4,2};
        bool expected = true;
        check<bool>(3, sol.containsDuplicate(nums), expected);
    }
    summary();
    return 0;
}
