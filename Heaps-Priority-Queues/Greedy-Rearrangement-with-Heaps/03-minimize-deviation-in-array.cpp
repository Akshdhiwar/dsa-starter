/*
 * Minimize Deviation in Array
 * https://leetcode.com/problems/minimize-deviation-in-array/
 * Topic: Heaps / Priority Queues  >  Pattern: Greedy Rearrangement with Heaps
 *
 * Problem:
 *   You may repeat two operations: if an element is even, divide it by 2; if odd, multiply it
 *   by 2. The deviation of the array is the maximum difference between any two elements.
 *   Return the minimum deviation possible.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4]
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [4,1,5,20,3]
 *   Output: 3
 *
 * Example 3:
 *   Input:  nums = [2,10,8]
 *   Output: 3
 *
 * Constraints:
 *   2 <= nums.length <= 5*10^4, 1 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDeviation(vector<int>& nums) {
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
        int expected = 1;
        check<int>(1, sol.minimumDeviation(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {4,1,5,20,3};
        int expected = 3;
        check<int>(2, sol.minimumDeviation(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {2,10,8};
        int expected = 3;
        check<int>(3, sol.minimumDeviation(nums), expected);
    }
    summary();
    return 0;
}
