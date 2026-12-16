/*
 * Rotate Array
 * https://leetcode.com/problems/rotate-array/
 * Topic: Arrays  >  Pattern: In-Place Manipulation & Cyclic Sort
 *
 * Problem:
 *   Rotate the array to the right by k steps, in place.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,4,5,6,7], k = 3
 *   Output: [5,6,7,1,2,3,4] (nums after the call)
 *
 * Example 2:
 *   Input:  nums = [-1,-100,3,99], k = 2
 *   Output: [3,99,-1,-100] (nums after the call)
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -2^31 <= nums[i] <= 2^31 - 1, 0 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,4,5,6,7};
        int k = 3;
        sol.rotate(nums, k);
        vector<int> expected = {5,6,7,1,2,3,4};
        check<vector<int>>(1, nums, expected);
    }
    {  // Test 2
        vector<int> nums = {-1,-100,3,99};
        int k = 2;
        sol.rotate(nums, k);
        vector<int> expected = {3,99,-1,-100};
        check<vector<int>>(2, nums, expected);
    }
    summary();
    return 0;
}
