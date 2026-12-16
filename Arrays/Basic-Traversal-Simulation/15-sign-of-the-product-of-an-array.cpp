/*
 * Sign of An Array
 * https://leetcode.com/problems/sign-of-the-product-of-an-array/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Let product be the product of all values in nums. Return 1 if product is positive, -1 if
 *   negative, 0 if equal to 0.
 *
 * Example 1:
 *   Input:  nums = [-1,-2,-3,-4,3,2,1]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [1,5,0,2,-3]
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums = [-1,1,-1,1,-1]
 *   Output: -1
 *
 * Constraints:
 *   1 <= nums.length <= 1000, -100 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int arraySign(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {-1,-2,-3,-4,3,2,1};
        int expected = 1;
        check<int>(1, sol.arraySign(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,5,0,2,-3};
        int expected = 0;
        check<int>(2, sol.arraySign(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {-1,1,-1,1,-1};
        int expected = -1;
        check<int>(3, sol.arraySign(nums), expected);
    }
    summary();
    return 0;
}
