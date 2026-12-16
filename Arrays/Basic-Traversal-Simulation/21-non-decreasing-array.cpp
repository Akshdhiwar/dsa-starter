/*
 * Non Decreasing Array
 * https://leetcode.com/problems/non-decreasing-array/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Return true if nums could become non-decreasing by modifying at most one element.
 *
 * Example 1:
 *   Input:  nums = [4,2,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [4,2,1]
 *   Output: false
 *
 * Example 3:
 *   Input:  nums = [3,4,2,3]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, -10^5 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,2,3};
        bool expected = true;
        check<bool>(1, sol.checkPossibility(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {4,2,1};
        bool expected = false;
        check<bool>(2, sol.checkPossibility(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,4,2,3};
        bool expected = false;
        check<bool>(3, sol.checkPossibility(nums), expected);
    }
    summary();
    return 0;
}
