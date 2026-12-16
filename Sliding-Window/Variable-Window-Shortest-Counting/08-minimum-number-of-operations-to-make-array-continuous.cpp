/*
 * Minimum Number of Operations to Make Array Continuous
 * https://leetcode.com/problems/minimum-number-of-operations-to-make-array-continuous/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   In one operation replace any element of nums with any integer. nums is continuous if all
 *   elements are unique and max - min == nums.length - 1. Return the minimum number of
 *   operations to make nums continuous.
 *
 * Example 1:
 *   Input:  nums = [4,2,5,3]
 *   Output: 0
 *
 * Example 2:
 *   Input:  nums = [1,2,3,5,6]
 *   Output: 1
 *
 * Example 3:
 *   Input:  nums = [1,10,100,1000]
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,2,5,3};
        int expected = 0;
        check<int>(1, sol.minOperations(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,5,6};
        int expected = 1;
        check<int>(2, sol.minOperations(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,10,100,1000};
        int expected = 3;
        check<int>(3, sol.minOperations(nums), expected);
    }
    summary();
    return 0;
}
