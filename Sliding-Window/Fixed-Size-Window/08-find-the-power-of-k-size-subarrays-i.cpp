/*
 * Find the Power of K-Size Subarrays I
 * https://leetcode.com/problems/find-the-power-of-k-size-subarrays-i/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   The power of an array is its maximum element if all elements are consecutive and sorted in
 *   ascending order, otherwise -1. Return an array results of size n-k+1 where results[i] is
 *   the power of nums[i..i+k-1].
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4,3,2,5], k = 3
 *   Output: [3,4,-1,-1,-1]
 *
 * Example 2:
 *   Input:  nums = [2,2,2,2,2], k = 4
 *   Output: [-1,-1]
 *
 * Example 3:
 *   Input:  nums = [3,2,3,2,3,2], k = 2
 *   Output: [-1,3,-1,3,-1]
 *
 * Constraints:
 *   1 <= k <= n <= 500, 1 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,4,3,2,5};
        int k = 3;
        vector<int> expected = {3,4,-1,-1,-1};
        check<vector<int>>(1, sol.resultsArray(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {2,2,2,2,2};
        int k = 4;
        vector<int> expected = {-1,-1};
        check<vector<int>>(2, sol.resultsArray(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {3,2,3,2,3,2};
        int k = 2;
        vector<int> expected = {-1,3,-1,3,-1};
        check<vector<int>>(3, sol.resultsArray(nums, k), expected);
    }
    summary();
    return 0;
}
