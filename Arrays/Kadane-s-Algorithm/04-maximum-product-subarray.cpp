/*
 * Maximum Product Subarray
 * https://leetcode.com/problems/maximum-product-subarray/
 * Topic: Arrays  >  Pattern: Kadane's Algorithm
 *
 * Problem:
 *   Find a contiguous non-empty subarray with the largest product and return that product.
 *
 * Example 1:
 *   Input:  nums = [2,3,-2,4]
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [-2,0,-1]
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums = [-2,3,-4]
 *   Output: 24
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^4, -10 <= nums[i] <= 10; the answer fits in a 32-bit integer.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,-2,4};
        int expected = 6;
        check<int>(1, sol.maxProduct(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {-2,0,-1};
        int expected = 0;
        check<int>(2, sol.maxProduct(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {-2,3,-4};
        int expected = 24;
        check<int>(3, sol.maxProduct(nums), expected);
    }
    summary();
    return 0;
}
