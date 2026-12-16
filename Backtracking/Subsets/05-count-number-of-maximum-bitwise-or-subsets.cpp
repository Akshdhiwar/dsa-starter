/*
 * Count Number of Maximum Bitwise-OR Subsets
 * https://leetcode.com/problems/count-number-of-maximum-bitwise-or-subsets/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   Find the maximum possible bitwise OR of a subset of nums and return the number of
 *   different non-empty subsets with that maximum OR. Subsets are different if the indices
 *   chosen are different.
 *
 * Example 1:
 *   Input:  nums = [3,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,2,2]
 *   Output: 7
 *
 * Example 3:
 *   Input:  nums = [3,2,1,5]
 *   Output: 6
 *
 * Constraints:
 *   1 <= nums.length <= 16, 1 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,1};
        int expected = 2;
        check<int>(1, sol.countMaxOrSubsets(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,2,2};
        int expected = 7;
        check<int>(2, sol.countMaxOrSubsets(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,2,1,5};
        int expected = 6;
        check<int>(3, sol.countMaxOrSubsets(nums), expected);
    }
    summary();
    return 0;
}
