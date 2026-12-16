/*
 * Greatest Common Divisor Traversal
 * https://leetcode.com/problems/greatest-common-divisor-traversal/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   You can move between indices i and j if gcd(nums[i], nums[j]) > 1. Return true if for
 *   every pair of indices i < j there is a sequence of such moves from i to j.
 *
 * Example 1:
 *   Input:  nums = [2,3,6]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [3,9,5]
 *   Output: false
 *
 * Example 3:
 *   Input:  nums = [4,3,12,8]
 *   Output: true
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canTraverseAllPairs(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,6};
        bool expected = true;
        check<bool>(1, sol.canTraverseAllPairs(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,9,5};
        bool expected = false;
        check<bool>(2, sol.canTraverseAllPairs(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {4,3,12,8};
        bool expected = true;
        check<bool>(3, sol.canTraverseAllPairs(nums), expected);
    }
    summary();
    return 0;
}
