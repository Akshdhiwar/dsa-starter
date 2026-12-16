/*
 * Find All Duplicates in an Array
 * https://leetcode.com/problems/find-all-duplicates-in-an-array/
 * Topic: Arrays  >  Pattern: In-Place Manipulation & Cyclic Sort
 *
 * Problem:
 *   Given an integer array nums of length n where all integers are in the range [1, n] and
 *   each appears once or twice, return all integers that appear twice, in O(n) time and O(1)
 *   extra space (output order does not matter).
 *
 * Example 1:
 *   Input:  nums = [4,3,2,7,8,2,3,1]
 *   Output: [2,3]
 *
 * Example 2:
 *   Input:  nums = [1,1,2]
 *   Output: [1]
 *
 * Example 3:
 *   Input:  nums = [1]
 *   Output: []
 *
 * Constraints:
 *   n == nums.length, 1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,3,2,7,8,2,3,1};
        vector<int> expected = {2,3};
        check<vector<int>>(1, sol.findDuplicates(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {1,1,2};
        vector<int> expected = {1};
        check<vector<int>>(2, sol.findDuplicates(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {1};
        vector<int> expected = {};
        check<vector<int>>(3, sol.findDuplicates(nums), expected, true);
    }
    summary();
    return 0;
}
