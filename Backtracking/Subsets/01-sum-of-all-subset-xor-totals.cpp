/*
 * Sum of All Subsets XOR Total
 * https://leetcode.com/problems/sum-of-all-subset-xor-totals/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   The XOR total of an array is the bitwise XOR of all its elements (0 if empty). Given nums,
 *   return the sum of the XOR totals of every subset of nums. Subsets with the same elements
 *   but different indices are counted separately.
 *
 * Example 1:
 *   Input:  nums = [1,3]
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [5,1,6]
 *   Output: 28
 *
 * Example 3:
 *   Input:  nums = [3,4,5,6,7,8]
 *   Output: 480
 *
 * Constraints:
 *   1 <= nums.length <= 12, 1 <= nums[i] <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3};
        int expected = 6;
        check<int>(1, sol.subsetXORSum(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {5,1,6};
        int expected = 28;
        check<int>(2, sol.subsetXORSum(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,4,5,6,7,8};
        int expected = 480;
        check<int>(3, sol.subsetXORSum(nums), expected);
    }
    summary();
    return 0;
}
