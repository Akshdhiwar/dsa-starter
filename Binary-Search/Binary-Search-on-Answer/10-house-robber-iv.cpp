/*
 * House Robber IV
 * https://leetcode.com/problems/house-robber-iv/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   A robber steals from at least k houses and never from adjacent houses. His capability is
 *   the maximum amount stolen from a single house. Return the minimum capability that lets him
 *   steal from at least k houses.
 *
 * Example 1:
 *   Input:  nums = [2,3,5,9], k = 2
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [2,7,9,3,1], k = 2
 *   Output: 2
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= k <= (nums.length + 1) / 2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCapability(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,5,9};
        int k = 2;
        int expected = 5;
        check<int>(1, sol.minCapability(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {2,7,9,3,1};
        int k = 2;
        int expected = 2;
        check<int>(2, sol.minCapability(nums, k), expected);
    }
    summary();
    return 0;
}
