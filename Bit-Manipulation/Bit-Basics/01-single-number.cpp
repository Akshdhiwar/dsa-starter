/*
 * Single Number
 * https://leetcode.com/problems/single-number/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Every element appears twice except for one. Find that single one using linear time and
 *   constant extra space.
 *
 * Example 1:
 *   Input:  nums = [2,2,1]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [4,1,2,1,2]
 *   Output: 4
 *
 * Example 3:
 *   Input:  nums = [1]
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,2,1};
        int expected = 1;
        check<int>(1, sol.singleNumber(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {4,1,2,1,2};
        int expected = 4;
        check<int>(2, sol.singleNumber(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1};
        int expected = 1;
        check<int>(3, sol.singleNumber(nums), expected);
    }
    summary();
    return 0;
}
