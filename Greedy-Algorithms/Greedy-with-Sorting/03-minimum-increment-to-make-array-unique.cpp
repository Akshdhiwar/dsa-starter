/*
 * Minimum Increment to Make Array Unique
 * https://leetcode.com/problems/minimum-increment-to-make-array-unique/
 * Topic: Greedy Algorithms  >  Pattern: Greedy with Sorting
 *
 * Problem:
 *   In one move you may increment nums[i] by 1. Return the minimum number of moves to make
 *   every value in nums unique.
 *
 * Example 1:
 *   Input:  nums = [1,2,2]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [3,2,1,2,1,7]
 *   Output: 6
 *
 * Example 3:
 *   Input:  nums = [1,2,3]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 0 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,2};
        int expected = 1;
        check<int>(1, sol.minIncrementForUnique(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,2,1,2,1,7};
        int expected = 6;
        check<int>(2, sol.minIncrementForUnique(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        int expected = 0;
        check<int>(3, sol.minIncrementForUnique(nums), expected);
    }
    summary();
    return 0;
}
