/*
 * Next Greater Element II
 * https://leetcode.com/problems/next-greater-element-ii/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Given a circular integer array, return the next greater number for every element
 *   (searching circularly), or -1 if it does not exist.
 *
 * Example 1:
 *   Input:  nums = [1,2,1]
 *   Output: [2,-1,2]
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4,3]
 *   Output: [2,3,4,-1,4]
 *
 * Constraints:
 *   1 <= nums.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,1};
        vector<int> expected = {2,-1,2};
        check<vector<int>>(1, sol.nextGreaterElements(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4,3};
        vector<int> expected = {2,3,4,-1,4};
        check<vector<int>>(2, sol.nextGreaterElements(nums), expected);
    }
    summary();
    return 0;
}
