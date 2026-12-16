/*
 * Minimize Maximum of Array
 * https://leetcode.com/problems/minimize-maximum-of-array/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   In one operation pick i (1 <= i < n) with nums[i] > 0, decrease nums[i] by 1 and increase
 *   nums[i-1] by 1. Return the minimum possible value of the maximum element after any number
 *   of operations.
 *
 * Example 1:
 *   Input:  nums = [3,7,1,6]
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [10,1]
 *   Output: 10
 *
 * Constraints:
 *   n == nums.length, 2 <= n <= 10^5, 0 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,7,1,6};
        int expected = 5;
        check<int>(1, sol.minimizeArrayValue(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {10,1};
        int expected = 10;
        check<int>(2, sol.minimizeArrayValue(nums), expected);
    }
    summary();
    return 0;
}
