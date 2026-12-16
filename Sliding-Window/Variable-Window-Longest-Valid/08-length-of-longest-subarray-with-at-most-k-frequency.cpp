/*
 * Length of Longest Subarray With at Most K Frequency
 * https://leetcode.com/problems/length-of-longest-subarray-with-at-most-k-frequency/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   An array is good if the frequency of each element in it is at most k. Return the length of
 *   the longest good subarray of nums.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,1,2,3,1,2], k = 2
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [1,2,1,2,1,2,1,2], k = 1
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [5,5,5,5,5,5,5], k = 4
 *   Output: 4
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= k <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,1,2,3,1,2};
        int k = 2;
        int expected = 6;
        check<int>(1, sol.maxSubarrayLength(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,1,2,1,2,1,2};
        int k = 1;
        int expected = 2;
        check<int>(2, sol.maxSubarrayLength(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {5,5,5,5,5,5,5};
        int k = 4;
        int expected = 4;
        check<int>(3, sol.maxSubarrayLength(nums, k), expected);
    }
    summary();
    return 0;
}
