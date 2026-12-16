/*
 * First Missing Positive
 * https://leetcode.com/problems/first-missing-positive/
 * Topic: Arrays  >  Pattern: In-Place Manipulation & Cyclic Sort
 *
 * Problem:
 *   Given an unsorted integer array nums, return the smallest missing positive integer, in
 *   O(n) time and O(1) auxiliary space.
 *
 * Example 1:
 *   Input:  nums = [1,2,0]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [3,4,-1,1]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [7,8,9,11,12]
 *   Output: 1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -2^31 <= nums[i] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,0};
        int expected = 3;
        check<int>(1, sol.firstMissingPositive(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,4,-1,1};
        int expected = 2;
        check<int>(2, sol.firstMissingPositive(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {7,8,9,11,12};
        int expected = 1;
        check<int>(3, sol.firstMissingPositive(nums), expected);
    }
    summary();
    return 0;
}
