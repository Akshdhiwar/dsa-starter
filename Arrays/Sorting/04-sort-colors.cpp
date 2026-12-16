/*
 * Sort Colors
 * https://leetcode.com/problems/sort-colors/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   Sort in place an array of n objects colored red (0), white (1) or blue (2) so same colors
 *   are adjacent in the order 0, 1, 2. Do not use the library sort.
 *
 * Example 1:
 *   Input:  nums = [2,0,2,1,1,0]
 *   Output: [0,0,1,1,2,2] (nums after the call)
 *
 * Example 2:
 *   Input:  nums = [2,0,1]
 *   Output: [0,1,2] (nums after the call)
 *
 * Constraints:
 *   1 <= n <= 300, nums[i] is 0, 1, or 2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,0,2,1,1,0};
        sol.sortColors(nums);
        vector<int> expected = {0,0,1,1,2,2};
        check<vector<int>>(1, nums, expected);
    }
    {  // Test 2
        vector<int> nums = {2,0,1};
        sol.sortColors(nums);
        vector<int> expected = {0,1,2};
        check<vector<int>>(2, nums, expected);
    }
    summary();
    return 0;
}
