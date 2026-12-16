/*
 * Single Number III
 * https://leetcode.com/problems/single-number-iii/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   Exactly two elements appear only once and all others appear exactly twice. Return the two
 *   elements that appear once, in any order, in linear time and constant extra space.
 *
 * Example 1:
 *   Input:  nums = [1,2,1,3,2,5]
 *   Output: [3,5]
 *
 * Example 2:
 *   Input:  nums = [-1,0]
 *   Output: [-1,0]
 *
 * Example 3:
 *   Input:  nums = [0,1]
 *   Output: [0,1]
 *
 * Constraints:
 *   2 <= nums.length <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,1,3,2,5};
        vector<int> expected = {3,5};
        check<vector<int>>(1, sol.singleNumber(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {-1,0};
        vector<int> expected = {-1,0};
        check<vector<int>>(2, sol.singleNumber(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {0,1};
        vector<int> expected = {0,1};
        check<vector<int>>(3, sol.singleNumber(nums), expected, true);
    }
    summary();
    return 0;
}
