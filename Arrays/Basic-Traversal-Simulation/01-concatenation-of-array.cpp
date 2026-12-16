/*
 * Concatenation of Array
 * https://leetcode.com/problems/concatenation-of-array/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Given an integer array nums of length n, create an array ans of length 2n where ans[i] ==
 *   nums[i] and ans[i + n] == nums[i]. Return ans.
 *
 * Example 1:
 *   Input:  nums = [1,2,1]
 *   Output: [1,2,1,1,2,1]
 *
 * Example 2:
 *   Input:  nums = [1,3,2,1]
 *   Output: [1,3,2,1,1,3,2,1]
 *
 * Constraints:
 *   1 <= n <= 1000, 1 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(2 * n);
        for (int i = 0; i < n; i++) {
            ans[i] = nums[i];
            ans[i + n] = nums[i];
        }
        return ans;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,1};
        vector<int> expected = {1,2,1,1,2,1};
        check<vector<int>>(1, sol.getConcatenation(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,3,2,1};
        vector<int> expected = {1,3,2,1,1,3,2,1};
        check<vector<int>>(2, sol.getConcatenation(nums), expected);
    }
    summary();
    return 0;
}
