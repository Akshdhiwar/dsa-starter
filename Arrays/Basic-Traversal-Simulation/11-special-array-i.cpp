/*
 * Special Array I
 * https://leetcode.com/problems/special-array-i/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   An array is special if every pair of its adjacent elements contains two numbers with
 *   different parity. Return true if nums is special.
 *
 * Example 1:
 *   Input:  nums = [1]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [2,1,4]
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [4,3,1,6]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 100, 1 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isArraySpecial(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1};
        bool expected = true;
        check<bool>(1, sol.isArraySpecial(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,1,4};
        bool expected = true;
        check<bool>(2, sol.isArraySpecial(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {4,3,1,6};
        bool expected = false;
        check<bool>(3, sol.isArraySpecial(nums), expected);
    }
    summary();
    return 0;
}
