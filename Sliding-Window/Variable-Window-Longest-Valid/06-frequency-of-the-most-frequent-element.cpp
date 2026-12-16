/*
 * Frequency of The Most Frequent Element
 * https://leetcode.com/problems/frequency-of-the-most-frequent-element/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   In one operation you may increment an element by 1. With at most k operations total,
 *   return the maximum possible frequency of an element in nums.
 *
 * Example 1:
 *   Input:  nums = [1,2,4], k = 5
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [1,4,8,13], k = 5
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [3,9,6], k = 2
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^5, 1 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,4};
        int k = 5;
        int expected = 3;
        check<int>(1, sol.maxFrequency(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,4,8,13};
        int k = 5;
        int expected = 2;
        check<int>(2, sol.maxFrequency(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {3,9,6};
        int k = 2;
        int expected = 1;
        check<int>(3, sol.maxFrequency(nums, k), expected);
    }
    summary();
    return 0;
}
