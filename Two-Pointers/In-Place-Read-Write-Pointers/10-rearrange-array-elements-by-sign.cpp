/*
 * Rearrange Array Elements by Sign
 * https://leetcode.com/problems/rearrange-array-elements-by-sign/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   nums has an even length with equal numbers of positive and negative integers. Rearrange it
 *   so that every consecutive pair has opposite signs, the order of same-sign elements is
 *   preserved, and the result begins with a positive integer.
 *
 * Example 1:
 *   Input:  nums = [3,1,-2,-5,2,-4]
 *   Output: [3,-2,1,-5,2,-4]
 *
 * Example 2:
 *   Input:  nums = [-1,1]
 *   Output: [1,-1]
 *
 * Constraints:
 *   2 <= nums.length <= 2*10^5, nums[i] != 0
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,1,-2,-5,2,-4};
        vector<int> expected = {3,-2,1,-5,2,-4};
        check<vector<int>>(1, sol.rearrangeArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {-1,1};
        vector<int> expected = {1,-1};
        check<vector<int>>(2, sol.rearrangeArray(nums), expected);
    }
    summary();
    return 0;
}
