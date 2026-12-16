/*
 * Count Number of Nice Subarrays
 * https://leetcode.com/problems/count-number-of-nice-subarrays/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   A continuous subarray is nice if it contains exactly k odd numbers. Return the number of
 *   nice sub-arrays.
 *
 * Example 1:
 *   Input:  nums = [1,1,2,1,1], k = 3
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,4,6], k = 1
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums = [2,2,2,1,2,2,1,2,2,2], k = 2
 *   Output: 16
 *
 * Constraints:
 *   1 <= nums.length <= 50000, 1 <= nums[i] <= 10^5, 1 <= k <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,2,1,1};
        int k = 3;
        int expected = 2;
        check<int>(1, sol.numberOfSubarrays(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {2,4,6};
        int k = 1;
        int expected = 0;
        check<int>(2, sol.numberOfSubarrays(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {2,2,2,1,2,2,1,2,2,2};
        int k = 2;
        int expected = 16;
        check<int>(3, sol.numberOfSubarrays(nums, k), expected);
    }
    summary();
    return 0;
}
