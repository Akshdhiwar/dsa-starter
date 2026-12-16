/*
 * Apply Operations to Maximize Score
 * https://leetcode.com/problems/apply-operations-to-maximize-score/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * Problem:
 *   Start with score 1. In at most k operations choose a not-yet-chosen non-empty subarray,
 *   pick the element with the highest prime score (number of distinct prime factors; ties go
 *   to the smallest index) and multiply the score by it. Return the maximum possible score
 *   modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  nums = [8,3,9,3,8], k = 2
 *   Output: 81
 *
 * Example 2:
 *   Input:  nums = [19,12,14,6,10,18], k = 3
 *   Output: 4788
 *
 * Constraints:
 *   1 <= nums.length == n <= 10^5, 1 <= nums[i] <= 10^5, 1 <= k <= min(n*(n+1)/2, 10^9)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {8,3,9,3,8};
        int k = 2;
        int expected = 81;
        check<int>(1, sol.maximumScore(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {19,12,14,6,10,18};
        int k = 3;
        int expected = 4788;
        check<int>(2, sol.maximumScore(nums, k), expected);
    }
    summary();
    return 0;
}
