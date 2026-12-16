/*
 * Count the Number of Fair Pairs
 * https://leetcode.com/problems/count-the-number-of-fair-pairs/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Problem:
 *   Return the number of fair pairs (i, j) with 0 <= i < j < n such that lower <= nums[i] +
 *   nums[j] <= upper.
 *
 * Example 1:
 *   Input:  nums = [0,1,7,4,4,5], lower = 3, upper = 6
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [1,7,9,2,5], lower = 11, upper = 11
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9, -10^9 <= lower <= upper <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,7,4,4,5};
        int lower = 3;
        int upper = 6;
        long long expected = 6;
        check<long long>(1, sol.countFairPairs(nums, lower, upper), expected);
    }
    {  // Test 2
        vector<int> nums = {1,7,9,2,5};
        int lower = 11;
        int upper = 11;
        long long expected = 1;
        check<long long>(2, sol.countFairPairs(nums, lower, upper), expected);
    }
    summary();
    return 0;
}
