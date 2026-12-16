/*
 * Move Zeroes
 * https://leetcode.com/problems/move-zeroes/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Move all 0's to the end of nums while maintaining the relative order of the non-zero
 *   elements. Do this in-place without making a copy of the array.
 *
 * Example 1:
 *   Input:  nums = [0,1,0,3,12]
 *   Output: [1,3,12,0,0] (nums after the call)
 *
 * Example 2:
 *   Input:  nums = [0]
 *   Output: [0] (nums after the call)
 *
 * Constraints:
 *   1 <= nums.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,0,3,12};
        sol.moveZeroes(nums);
        vector<int> expected = {1,3,12,0,0};
        check<vector<int>>(1, nums, expected);
    }
    {  // Test 2
        vector<int> nums = {0};
        sol.moveZeroes(nums);
        vector<int> expected = {0};
        check<vector<int>>(2, nums, expected);
    }
    summary();
    return 0;
}
