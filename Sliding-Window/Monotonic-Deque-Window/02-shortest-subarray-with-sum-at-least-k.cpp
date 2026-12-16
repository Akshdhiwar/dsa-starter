/*
 * Shortest Subarray with Sum at Least K
 * https://leetcode.com/problems/shortest-subarray-with-sum-at-least-k/
 * Topic: Sliding Window  >  Pattern: Monotonic Deque Window
 *
 * Problem:
 *   Return the length of the shortest non-empty subarray of nums with a sum of at least k, or
 *   -1 if there is no such subarray. nums may contain negative numbers.
 *
 * Example 1:
 *   Input:  nums = [1], k = 1
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [1,2], k = 4
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [2,-1,2], k = 3
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^5 <= nums[i] <= 10^5, 1 <= k <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1};
        int k = 1;
        int expected = 1;
        check<int>(1, sol.shortestSubarray(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2};
        int k = 4;
        int expected = -1;
        check<int>(2, sol.shortestSubarray(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {2,-1,2};
        int k = 3;
        int expected = 3;
        check<int>(3, sol.shortestSubarray(nums, k), expected);
    }
    summary();
    return 0;
}
