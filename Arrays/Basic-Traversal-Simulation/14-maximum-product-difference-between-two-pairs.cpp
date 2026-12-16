/*
 * Maximum Product Difference Between Two Pairs
 * https://leetcode.com/problems/maximum-product-difference-between-two-pairs/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Choose four distinct indices w, x, y, z so that (nums[w]*nums[x]) - (nums[y]*nums[z]) is
 *   maximized. Return that maximum difference.
 *
 * Example 1:
 *   Input:  nums = [5,6,2,7,4]
 *   Output: 34
 *
 * Example 2:
 *   Input:  nums = [4,2,5,9,7,4,8]
 *   Output: 64
 *
 * Constraints:
 *   4 <= nums.length <= 10^4, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {5,6,2,7,4};
        int expected = 34;
        check<int>(1, sol.maxProductDifference(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {4,2,5,9,7,4,8};
        int expected = 64;
        check<int>(2, sol.maxProductDifference(nums), expected);
    }
    summary();
    return 0;
}
