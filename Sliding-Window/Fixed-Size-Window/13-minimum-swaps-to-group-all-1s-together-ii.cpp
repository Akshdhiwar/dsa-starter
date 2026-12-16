/*
 * Minimum Swaps to Group All 1's Together II
 * https://leetcode.com/problems/minimum-swaps-to-group-all-1s-together-ii/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   A swap exchanges the values at two distinct positions. Given a binary circular array nums,
 *   return the minimum number of swaps required to group all 1's together at any location in
 *   the array.
 *
 * Example 1:
 *   Input:  nums = [0,1,0,1,1,0,0]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [0,1,1,1,0,0,1,1,0]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [1,1,0,0,1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, nums[i] is 0 or 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSwaps(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,0,1,1,0,0};
        int expected = 1;
        check<int>(1, sol.minSwaps(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,1,1,1,0,0,1,1,0};
        int expected = 2;
        check<int>(2, sol.minSwaps(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,1,0,0,1};
        int expected = 0;
        check<int>(3, sol.minSwaps(nums), expected);
    }
    summary();
    return 0;
}
