/*
 * Minimum Operations to Make Binary Array Elements Equal to One I
 * https://leetcode.com/problems/minimum-operations-to-make-binary-array-elements-equal-to-one-i/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   In one operation you may choose any 3 consecutive elements of the binary array nums and
 *   flip all of them. Return the minimum number of operations to make all elements 1, or -1 if
 *   impossible.
 *
 * Example 1:
 *   Input:  nums = [0,1,1,1,0,0]
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [0,1,1,1]
 *   Output: -1
 *
 * Constraints:
 *   3 <= nums.length <= 10^5, 0 <= nums[i] <= 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,1,1,0,0};
        int expected = 3;
        check<int>(1, sol.minOperations(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,1,1,1};
        int expected = -1;
        check<int>(2, sol.minOperations(nums), expected);
    }
    summary();
    return 0;
}
