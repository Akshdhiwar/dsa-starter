/*
 * Special Array with X Elements Greater than or Equal X
 * https://leetcode.com/problems/special-array-with-x-elements-greater-than-or-equal-x/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   nums is special if there exists a number x such that exactly x elements of nums are
 *   greater than or equal to x. Return x, or -1 if the array is not special (x is unique when
 *   it exists).
 *
 * Example 1:
 *   Input:  nums = [3,5]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [0,0]
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [0,4,3,0,4]
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 100, 0 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int specialArray(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,5};
        int expected = 2;
        check<int>(1, sol.specialArray(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,0};
        int expected = -1;
        check<int>(2, sol.specialArray(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {0,4,3,0,4};
        int expected = 3;
        check<int>(3, sol.specialArray(nums), expected);
    }
    summary();
    return 0;
}
