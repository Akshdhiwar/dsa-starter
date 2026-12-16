/*
 * Find Pivot Index
 * https://leetcode.com/problems/find-pivot-index/
 * Topic: Arrays  >  Pattern: Prefix / Suffix
 *
 * Problem:
 *   The pivot index is the index where the sum of all numbers strictly to the left equals the
 *   sum strictly to the right. Return the leftmost pivot index, or -1 if none exists.
 *
 * Example 1:
 *   Input:  nums = [1,7,3,6,5,6]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [1,2,3]
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [2,1,-1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, -1000 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,7,3,6,5,6};
        int expected = 3;
        check<int>(1, sol.pivotIndex(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3};
        int expected = -1;
        check<int>(2, sol.pivotIndex(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {2,1,-1};
        int expected = 0;
        check<int>(3, sol.pivotIndex(nums), expected);
    }
    summary();
    return 0;
}
