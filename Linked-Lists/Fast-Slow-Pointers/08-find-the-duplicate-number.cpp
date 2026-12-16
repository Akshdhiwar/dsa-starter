/*
 * Find The Duplicate Number
 * https://leetcode.com/problems/find-the-duplicate-number/
 * Topic: Linked Lists  >  Pattern: Fast & Slow Pointers
 *
 * Problem:
 *   Given an array nums of n+1 integers each in [1, n], there is exactly one repeated number
 *   (it may repeat more than twice). Return it without modifying nums and using only constant
 *   extra space.
 *
 * Example 1:
 *   Input:  nums = [1,3,4,2,2]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [3,1,3,4,2]
 *   Output: 3
 *
 * Example 3:
 *   Input:  nums = [3,3,3,3,3]
 *   Output: 3
 *
 * Example 4:
 *   Input:  nums = [1,1]
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 10^5, nums.length == n + 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,4,2,2};
        int expected = 2;
        check<int>(1, sol.findDuplicate(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,1,3,4,2};
        int expected = 3;
        check<int>(2, sol.findDuplicate(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,3,3,3,3};
        int expected = 3;
        check<int>(3, sol.findDuplicate(nums), expected);
    }
    {  // Test 4
        vector<int> nums = {1,1};
        int expected = 1;
        check<int>(4, sol.findDuplicate(nums), expected);
    }
    summary();
    return 0;
}
