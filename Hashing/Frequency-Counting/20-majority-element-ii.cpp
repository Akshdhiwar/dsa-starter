/*
 * Majority Element II
 * https://leetcode.com/problems/majority-element-ii/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given an integer array of size n, find all elements that appear more than floor(n / 3)
 *   times.
 *
 * Example 1:
 *   Input:  nums = [3,2,3]
 *   Output: [3]
 *
 * Example 2:
 *   Input:  nums = [1]
 *   Output: [1]
 *
 * Example 3:
 *   Input:  nums = [1,2]
 *   Output: [1,2]
 *
 * Constraints:
 *   1 <= nums.length <= 5*10^4, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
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
        vector<int> expected = {3};
        check<vector<int>>(1, sol.majorityElement(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {1};
        vector<int> expected = {1};
        check<vector<int>>(2, sol.majorityElement(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {1,2};
        vector<int> expected = {1,2};
        check<vector<int>>(3, sol.majorityElement(nums), expected, true);
    }
    summary();
    return 0;
}
