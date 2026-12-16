/*
 * Missing Number
 * https://leetcode.com/problems/missing-number/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Given an array nums containing n distinct numbers in the range [0, n], return the only
 *   number in the range that is missing.
 *
 * Example 1:
 *   Input:  nums = [3,0,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [0,1]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [9,6,4,2,3,5,7,0,1]
 *   Output: 8
 *
 * Constraints:
 *   1 <= n <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,0,1};
        int expected = 2;
        check<int>(1, sol.missingNumber(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,1};
        int expected = 2;
        check<int>(2, sol.missingNumber(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {9,6,4,2,3,5,7,0,1};
        int expected = 8;
        check<int>(3, sol.missingNumber(nums), expected);
    }
    summary();
    return 0;
}
