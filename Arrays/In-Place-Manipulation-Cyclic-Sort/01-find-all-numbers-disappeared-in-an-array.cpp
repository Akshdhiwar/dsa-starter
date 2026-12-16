/*
 * Find All Numbers Disappeared in An Array
 * https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/
 * Topic: Arrays  >  Pattern: In-Place Manipulation & Cyclic Sort
 *
 * Problem:
 *   Given an array nums of n integers where nums[i] is in the range [1, n], return an array of
 *   all the integers in [1, n] that do not appear in nums.
 *
 * Example 1:
 *   Input:  nums = [4,3,2,7,8,2,3,1]
 *   Output: [5,6]
 *
 * Example 2:
 *   Input:  nums = [1,1]
 *   Output: [2]
 *
 * Constraints:
 *   n == nums.length, 1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,3,2,7,8,2,3,1};
        vector<int> expected = {5,6};
        check<vector<int>>(1, sol.findDisappearedNumbers(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1};
        vector<int> expected = {2};
        check<vector<int>>(2, sol.findDisappearedNumbers(nums), expected);
    }
    summary();
    return 0;
}
