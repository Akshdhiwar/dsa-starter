/*
 * Minimum Number of Operations to Make Array Empty
 * https://leetcode.com/problems/minimum-number-of-operations-to-make-array-empty/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   You may apply two operations any number of times: delete two elements with equal values,
 *   or delete three elements with equal values. Return the minimum number of operations
 *   required to make the array empty, or -1 if it is not possible.
 *
 * Example 1:
 *   Input:  nums = [2,3,3,2,2,4,2,3,4]
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [2,1,2,2,3,3]
 *   Output: -1
 *
 * Constraints:
 *   2 <= nums.length <= 10^5, 1 <= nums[i] <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,3,2,2,4,2,3,4};
        int expected = 4;
        check<int>(1, sol.minOperations(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,1,2,2,3,3};
        int expected = -1;
        check<int>(2, sol.minOperations(nums), expected);
    }
    summary();
    return 0;
}
