/*
 * Divide Array Into Equal Pairs
 * https://leetcode.com/problems/divide-array-into-equal-pairs/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   You are given an integer array nums consisting of 2 * n integers. Divide nums into n pairs
 *   such that each element belongs to exactly one pair and the elements present in a pair are
 *   equal. Return true if nums can be divided into n pairs, otherwise false.
 *
 * Example 1:
 *   Input:  nums = [3,2,3,2,2,2]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4]
 *   Output: false
 *
 * Constraints:
 *   nums.length == 2 * n, 1 <= n <= 500, 1 <= nums[i] <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool divideArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,2,3,2,2,2};
        bool expected = true;
        check<bool>(1, sol.divideArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4};
        bool expected = false;
        check<bool>(2, sol.divideArray(nums), expected);
    }
    summary();
    return 0;
}
