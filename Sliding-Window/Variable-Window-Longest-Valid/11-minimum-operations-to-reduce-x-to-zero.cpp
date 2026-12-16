/*
 * Minimum Operations to Reduce X to Zero
 * https://leetcode.com/problems/minimum-operations-to-reduce-x-to-zero/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   In one operation remove the leftmost or rightmost element of nums and subtract its value
 *   from x. Return the minimum number of operations to reduce x to exactly 0, or -1 if
 *   impossible.
 *
 * Example 1:
 *   Input:  nums = [1,1,4,2,3], x = 5
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [5,6,7,8,9], x = 4
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [3,2,20,1,1,3], x = 10
 *   Output: 5
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^4, 1 <= x <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,4,2,3};
        int x = 5;
        int expected = 2;
        check<int>(1, sol.minOperations(nums, x), expected);
    }
    {  // Test 2
        vector<int> nums = {5,6,7,8,9};
        int x = 4;
        int expected = -1;
        check<int>(2, sol.minOperations(nums, x), expected);
    }
    {  // Test 3
        vector<int> nums = {3,2,20,1,1,3};
        int x = 10;
        int expected = 5;
        check<int>(3, sol.minOperations(nums, x), expected);
    }
    summary();
    return 0;
}
