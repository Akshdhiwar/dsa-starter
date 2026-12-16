/*
 * Maximum Width Ramp
 * https://leetcode.com/problems/maximum-width-ramp/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   A ramp is a pair (i, j) with i < j and nums[i] <= nums[j]; its width is j - i. Return the
 *   maximum width of a ramp, or 0 if none exists.
 *
 * Example 1:
 *   Input:  nums = [6,0,8,2,1,5]
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [9,8,1,0,1,9,4,0,4,1]
 *   Output: 7
 *
 * Example 3:
 *   Input:  nums = [3,2,1]
 *   Output: 0
 *
 * Constraints:
 *   2 <= nums.length <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {6,0,8,2,1,5};
        int expected = 4;
        check<int>(1, sol.maxWidthRamp(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {9,8,1,0,1,9,4,0,4,1};
        int expected = 7;
        check<int>(2, sol.maxWidthRamp(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,2,1};
        int expected = 0;
        check<int>(3, sol.maxWidthRamp(nums), expected);
    }
    summary();
    return 0;
}
