/*
 * Majority Element
 * https://leetcode.com/problems/majority-element/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given an array nums of size n, return the majority element, which appears more than
 *   floor(n / 2) times. You may assume the majority element always exists.
 *
 * Example 1:
 *   Input:  nums = [3,2,3]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [2,2,1,1,1,2,2]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [1]
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 5*10^4, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,2,3};
        int expected = 3;
        check<int>(1, sol.majorityElement(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,2,1,1,1,2,2};
        int expected = 2;
        check<int>(2, sol.majorityElement(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1};
        int expected = 1;
        check<int>(3, sol.majorityElement(nums), expected);
    }
    summary();
    return 0;
}
