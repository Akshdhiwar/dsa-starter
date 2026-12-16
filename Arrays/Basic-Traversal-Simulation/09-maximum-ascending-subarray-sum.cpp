/*
 * Maximum Ascending Subarray Sum
 * https://leetcode.com/problems/maximum-ascending-subarray-sum/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Return the maximum possible sum of an ascending (strictly increasing) subarray in nums.
 *
 * Example 1:
 *   Input:  nums = [10,20,30,5,10,50]
 *   Output: 65
 *
 * Example 2:
 *   Input:  nums = [10,20,30,40,50]
 *   Output: 150
 *
 * Example 3:
 *   Input:  nums = [12,17,15,13,10,11,12]
 *   Output: 33
 *
 * Constraints:
 *   1 <= nums.length <= 100, 1 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {10,20,30,5,10,50};
        int expected = 65;
        check<int>(1, sol.maxAscendingSum(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {10,20,30,40,50};
        int expected = 150;
        check<int>(2, sol.maxAscendingSum(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {12,17,15,13,10,11,12};
        int expected = 33;
        check<int>(3, sol.maxAscendingSum(nums), expected);
    }
    summary();
    return 0;
}
