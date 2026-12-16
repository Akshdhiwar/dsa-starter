/*
 * 132 Pattern
 * https://leetcode.com/problems/132-pattern/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Return true if there exist indices i < j < k with nums[i] < nums[k] < nums[j] (a 132
 *   pattern).
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4]
 *   Output: false
 *
 * Example 2:
 *   Input:  nums = [3,1,4,2]
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [-1,3,2,0]
 *   Output: true
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,4};
        bool expected = false;
        check<bool>(1, sol.find132pattern(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,1,4,2};
        bool expected = true;
        check<bool>(2, sol.find132pattern(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {-1,3,2,0};
        bool expected = true;
        check<bool>(3, sol.find132pattern(nums), expected);
    }
    summary();
    return 0;
}
