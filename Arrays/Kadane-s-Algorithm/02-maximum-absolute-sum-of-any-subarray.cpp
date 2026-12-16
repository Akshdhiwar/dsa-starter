/*
 * Maximum Absolute Sum of Any Subarray
 * https://leetcode.com/problems/maximum-absolute-sum-of-any-subarray/
 * Topic: Arrays  >  Pattern: Kadane's Algorithm
 *
 * Problem:
 *   The absolute sum of a subarray is abs(sum of its elements). Return the maximum absolute
 *   sum of any (possibly empty) subarray of nums.
 *
 * Example 1:
 *   Input:  nums = [1,-3,2,3,-4]
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [2,-5,1,-4,3,-2]
 *   Output: 8
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,-3,2,3,-4};
        int expected = 5;
        check<int>(1, sol.maxAbsoluteSum(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,-5,1,-4,3,-2};
        int expected = 8;
        check<int>(2, sol.maxAbsoluteSum(nums), expected);
    }
    summary();
    return 0;
}
