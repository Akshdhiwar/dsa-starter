/*
 * Number of Ways to Split Array
 * https://leetcode.com/problems/number-of-ways-to-split-array/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   A split at index i (0 <= i < n-1) is valid if the sum of the first i+1 elements is >= the
 *   sum of the remaining elements. Return the number of valid splits.
 *
 * Example 1:
 *   Input:  nums = [10,4,-8,7]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,3,1,0]
 *   Output: 2
 *
 * Constraints:
 *   2 <= nums.length <= 10^5, -10^5 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {10,4,-8,7};
        int expected = 2;
        check<int>(1, sol.waysToSplitArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,3,1,0};
        int expected = 2;
        check<int>(2, sol.waysToSplitArray(nums), expected);
    }
    summary();
    return 0;
}
