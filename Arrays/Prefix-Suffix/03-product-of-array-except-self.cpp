/*
 * Product of Array Except Self
 * https://leetcode.com/problems/product-of-array-except-self/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   Return an array answer such that answer[i] equals the product of all elements of nums
 *   except nums[i], in O(n) time and without using division.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4]
 *   Output: [24,12,8,6]
 *
 * Example 2:
 *   Input:  nums = [-1,1,0,-3,3]
 *   Output: [0,0,9,0,0]
 *
 * Constraints:
 *   2 <= nums.length <= 10^5, -30 <= nums[i] <= 30; products fit in a 32-bit integer.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,4};
        vector<int> expected = {24,12,8,6};
        check<vector<int>>(1, sol.productExceptSelf(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {-1,1,0,-3,3};
        vector<int> expected = {0,0,9,0,0};
        check<vector<int>>(2, sol.productExceptSelf(nums), expected);
    }
    summary();
    return 0;
}
