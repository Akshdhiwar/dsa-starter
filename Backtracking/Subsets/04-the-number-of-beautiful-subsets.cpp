/*
 * The Number of Beautiful Subsets
 * https://leetcode.com/problems/the-number-of-beautiful-subsets/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   A subset of nums is beautiful if it does not contain two integers with an absolute
 *   difference equal to k. Return the number of non-empty beautiful subsets of nums (subsets
 *   differing by indices are different).
 *
 * Example 1:
 *   Input:  nums = [2,4,6], k = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [1], k = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 18, 1 <= nums[i], k <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int beautifulSubsets(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,4,6};
        int k = 2;
        int expected = 4;
        check<int>(1, sol.beautifulSubsets(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1};
        int k = 1;
        int expected = 1;
        check<int>(2, sol.beautifulSubsets(nums, k), expected);
    }
    summary();
    return 0;
}
