/*
 * Monotonic Array
 * https://leetcode.com/problems/monotonic-array/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   An array is monotonic if it is monotone increasing or monotone decreasing (non-strict).
 *   Return true if nums is monotonic.
 *
 * Example 1:
 *   Input:  nums = [1,2,2,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [6,5,4,4]
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [1,3,2]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^5 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,2,3};
        bool expected = true;
        check<bool>(1, sol.isMonotonic(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {6,5,4,4};
        bool expected = true;
        check<bool>(2, sol.isMonotonic(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,3,2};
        bool expected = false;
        check<bool>(3, sol.isMonotonic(nums), expected);
    }
    summary();
    return 0;
}
