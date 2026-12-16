/*
 * Minimum Difference Between Highest And Lowest of K Scores
 * https://leetcode.com/problems/minimum-difference-between-highest-and-lowest-of-k-scores/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Pick the scores of any k students from nums so that the difference between the highest and
 *   lowest of the k scores is minimized. Return that minimum difference.
 *
 * Example 1:
 *   Input:  nums = [90], k = 1
 *   Output: 0
 *
 * Example 2:
 *   Input:  nums = [9,4,1,7], k = 2
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [87063,61094,44530,21297,95857,93551,9918], k = 6
 *   Output: 74560
 *
 * Constraints:
 *   1 <= k <= nums.length <= 1000, 0 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {90};
        int k = 1;
        int expected = 0;
        check<int>(1, sol.minimumDifference(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {9,4,1,7};
        int k = 2;
        int expected = 2;
        check<int>(2, sol.minimumDifference(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {87063,61094,44530,21297,95857,93551,9918};
        int k = 6;
        int expected = 74560;
        check<int>(3, sol.minimumDifference(nums, k), expected);
    }
    summary();
    return 0;
}
