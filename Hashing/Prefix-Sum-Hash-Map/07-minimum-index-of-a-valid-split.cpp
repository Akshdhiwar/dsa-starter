/*
 * Minimum Index of a Valid Split
 * https://leetcode.com/problems/minimum-index-of-a-valid-split/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   An element x of an integer array arr of length m is dominant if more than m / 2 elements
 *   have value x. You are given nums with exactly one dominant element. Split at index i (0 <=
 *   i < n - 1) into nums[0..i] and nums[i+1..n-1]; the split is valid if both parts have the
 *   same dominant element as nums. Return the minimum index of a valid split, or -1 if none
 *   exists.
 *
 * Example 1:
 *   Input:  nums = [1,2,2,2]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,1,3,1,1,1,7,1,2,1]
 *   Output: 4
 *
 * Example 3:
 *   Input:  nums = [3,3,3,3,7,2,2]
 *   Output: -1
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, nums has exactly one dominant element.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,2,2};
        int expected = 2;
        check<int>(1, sol.minimumIndex(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,1,3,1,1,1,7,1,2,1};
        int expected = 4;
        check<int>(2, sol.minimumIndex(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,3,3,3,7,2,2};
        int expected = -1;
        check<int>(3, sol.minimumIndex(nums), expected);
    }
    summary();
    return 0;
}
