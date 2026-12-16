/*
 * Max Consecutive Ones III
 * https://leetcode.com/problems/max-consecutive-ones-iii/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   Given a binary array nums and an integer k, return the maximum number of consecutive 1's
 *   in the array if you can flip at most k 0's.
 *
 * Example 1:
 *   Input:  nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
 *   Output: 10
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 0 <= k <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,1,0,0,0,1,1,1,1,0};
        int k = 2;
        int expected = 6;
        check<int>(1, sol.longestOnes(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1};
        int k = 3;
        int expected = 10;
        check<int>(2, sol.longestOnes(nums, k), expected);
    }
    summary();
    return 0;
}
