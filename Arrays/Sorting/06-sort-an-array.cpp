/*
 * Sort an Array
 * https://leetcode.com/problems/sort-an-array/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   Sort the array in ascending order in O(n log n) time without using built-in sort
 *   functions.
 *
 * Example 1:
 *   Input:  nums = [5,2,3,1]
 *   Output: [1,2,3,5]
 *
 * Example 2:
 *   Input:  nums = [5,1,1,2,0,0]
 *   Output: [0,0,1,1,2,5]
 *
 * Constraints:
 *   1 <= nums.length <= 5*10^4, -5*10^4 <= nums[i] <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {5,2,3,1};
        vector<int> expected = {1,2,3,5};
        check<vector<int>>(1, sol.sortArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {5,1,1,2,0,0};
        vector<int> expected = {0,0,1,1,2,5};
        check<vector<int>>(2, sol.sortArray(nums), expected);
    }
    summary();
    return 0;
}
