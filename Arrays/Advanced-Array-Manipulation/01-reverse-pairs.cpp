/*
 * Reverse Pairs
 * https://leetcode.com/problems/reverse-pairs/
 * Topic: Arrays  >  Pattern: Advanced Array Manipulation
 *
 * Problem:
 *   Return the number of reverse pairs: pairs (i, j) with 0 <= i < j < nums.length and nums[i]
 *   > 2 * nums[j].
 *
 * Example 1:
 *   Input:  nums = [1,3,2,3,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,4,3,5,1]
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 5*10^4, -2^31 <= nums[i] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,2,3,1};
        int expected = 2;
        check<int>(1, sol.reversePairs(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,4,3,5,1};
        int expected = 3;
        check<int>(2, sol.reversePairs(nums), expected);
    }
    summary();
    return 0;
}
