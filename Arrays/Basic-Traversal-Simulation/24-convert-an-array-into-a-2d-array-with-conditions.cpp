/*
 * Convert an Array Into a 2D Array With Conditions
 * https://leetcode.com/problems/convert-an-array-into-a-2d-array-with-conditions/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Build a 2D array from nums such that each row has distinct integers, every element of nums
 *   is used, and the number of rows is minimal. Any valid answer is accepted on LeetCode; here
 *   the tests use inputs with a unique answer (row order and order within rows ignored).
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4]
 *   Output: [[1,2,3,4]]
 *
 * Example 2:
 *   Input:  nums = [1,1,1]
 *   Output: [[1],[1],[1]]
 *
 * Example 3:
 *   Input:  nums = [1,1,2,2]
 *   Output: [[1,2],[1,2]]
 *
 * Constraints:
 *   1 <= nums.length <= 200, 1 <= nums[i] <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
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
        vector<vector<int>> expected = {{1,2,3,4}};
        check<vector<vector<int>>>(1, sol.findMatrix(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {1,1,1};
        vector<vector<int>> expected = {{1},{1},{1}};
        check<vector<vector<int>>>(2, sol.findMatrix(nums), expected, true);
    }
    {  // Test 3
        vector<int> nums = {1,1,2,2};
        vector<vector<int>> expected = {{1,2},{1,2}};
        check<vector<vector<int>>>(3, sol.findMatrix(nums), expected, true);
    }
    summary();
    return 0;
}
