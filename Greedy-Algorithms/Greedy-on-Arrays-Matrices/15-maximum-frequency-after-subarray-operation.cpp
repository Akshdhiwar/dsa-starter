/*
 * Maximum Frequency After Subarray Operation
 * https://leetcode.com/problems/maximum-frequency-after-subarray-operation/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   You must perform exactly one operation: choose a subarray and an integer x and add x to
 *   every element of that subarray. Return the maximum possible frequency of the value k in
 *   nums after the operation.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4,5,6], k = 1
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [10,2,3,4,5,5,4,3,2,2], k = 10
 *   Output: 4
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 50, 1 <= k <= 50
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,4,5,6};
        int k = 1;
        int expected = 2;
        check<int>(1, sol.maxFrequency(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {10,2,3,4,5,5,4,3,2,2};
        int k = 10;
        int expected = 4;
        check<int>(2, sol.maxFrequency(nums, k), expected);
    }
    summary();
    return 0;
}
