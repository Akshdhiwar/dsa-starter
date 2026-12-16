/*
 * Number of Subsequences That Satisfy The Given Sum Condition
 * https://leetcode.com/problems/number-of-subsequences-that-satisfy-the-given-sum-condition/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Return the number of non-empty subsequences of nums such that the sum of the minimum and
 *   maximum element is <= target. Answer modulo 10^9+7.
 *
 * Example 1:
 *   Input:  nums = [3,5,6,7], target = 9
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [3,3,6,8], target = 10
 *   Output: 6
 *
 * Example 3:
 *   Input:  nums = [2,3,3,4,6,7], target = 12
 *   Output: 61
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^6, 1 <= target <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,5,6,7};
        int target = 9;
        int expected = 4;
        check<int>(1, sol.numSubseq(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {3,3,6,8};
        int target = 10;
        int expected = 6;
        check<int>(2, sol.numSubseq(nums, target), expected);
    }
    {  // Test 3
        vector<int> nums = {2,3,3,4,6,7};
        int target = 12;
        int expected = 61;
        check<int>(3, sol.numSubseq(nums, target), expected);
    }
    summary();
    return 0;
}
