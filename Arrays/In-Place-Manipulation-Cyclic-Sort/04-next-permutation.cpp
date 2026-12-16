/*
 * Next Permutation
 * https://leetcode.com/problems/next-permutation/
 * Topic: Arrays  >  Pattern: In-Place Manipulation & Cyclic Sort
 *
 * Problem:
 *   Rearrange nums into the lexicographically next greater permutation; if none exists,
 *   rearrange into the lowest possible order (ascending). Must be in place with constant extra
 *   memory.
 *
 * Example 1:
 *   Input:  nums = [1,2,3]
 *   Output: [1,3,2] (nums after the call)
 *
 * Example 2:
 *   Input:  nums = [3,2,1]
 *   Output: [1,2,3] (nums after the call)
 *
 * Example 3:
 *   Input:  nums = [1,1,5]
 *   Output: [1,5,1] (nums after the call)
 *
 * Constraints:
 *   1 <= nums.length <= 100, 0 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3};
        sol.nextPermutation(nums);
        vector<int> expected = {1,3,2};
        check<vector<int>>(1, nums, expected);
    }
    {  // Test 2
        vector<int> nums = {3,2,1};
        sol.nextPermutation(nums);
        vector<int> expected = {1,2,3};
        check<vector<int>>(2, nums, expected);
    }
    {  // Test 3
        vector<int> nums = {1,1,5};
        sol.nextPermutation(nums);
        vector<int> expected = {1,5,1};
        check<vector<int>>(3, nums, expected);
    }
    summary();
    return 0;
}
