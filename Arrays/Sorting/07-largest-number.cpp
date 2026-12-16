/*
 * Largest Number
 * https://leetcode.com/problems/largest-number/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   Arrange the non-negative integers in nums so they form the largest possible number, and
 *   return it as a string.
 *
 * Example 1:
 *   Input:  nums = [10,2]
 *   Output: "210"
 *
 * Example 2:
 *   Input:  nums = [3,30,34,5,9]
 *   Output: "9534330"
 *
 * Example 3:
 *   Input:  nums = [0,0]
 *   Output: "0"
 *
 * Constraints:
 *   1 <= nums.length <= 100, 0 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {10,2};
        string expected = "210";
        check<string>(1, sol.largestNumber(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,30,34,5,9};
        string expected = "9534330";
        check<string>(2, sol.largestNumber(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {0,0};
        string expected = "0";
        check<string>(3, sol.largestNumber(nums), expected);
    }
    summary();
    return 0;
}
