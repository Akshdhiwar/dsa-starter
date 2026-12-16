/*
 * Two Sum
 * https://leetcode.com/problems/two-sum/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Problem:
 *   Given an array of integers nums and an integer target, return indices of the two numbers
 *   such that they add up to target. Exactly one solution exists and you may not use the same
 *   element twice. You can return the answer in any order.
 *
 * Example 1:
 *   Input:  nums = [2,7,11,15], target = 9
 *   Output: [0,1]
 *
 * Example 2:
 *   Input:  nums = [3,2,4], target = 6
 *   Output: [1,2]
 *
 * Example 3:
 *   Input:  nums = [3,3], target = 6
 *   Output: [0,1]
 *
 * Constraints:
 *   2 <= nums.length <= 10^4, -10^9 <= nums[i], target <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,7,11,15};
        int target = 9;
        vector<int> expected = {0,1};
        check<vector<int>>(1, sol.twoSum(nums, target), expected, true);
    }
    {  // Test 2
        vector<int> nums = {3,2,4};
        int target = 6;
        vector<int> expected = {1,2};
        check<vector<int>>(2, sol.twoSum(nums, target), expected, true);
    }
    {  // Test 3
        vector<int> nums = {3,3};
        int target = 6;
        vector<int> expected = {0,1};
        check<vector<int>>(3, sol.twoSum(nums, target), expected, true);
    }
    summary();
    return 0;
}
