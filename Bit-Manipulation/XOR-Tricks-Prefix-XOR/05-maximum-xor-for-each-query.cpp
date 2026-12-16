/*
 * Maximum XOR for Each Query
 * https://leetcode.com/problems/maximum-xor-for-each-query/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   nums is sorted. For each of n queries, find k < 2^maximumBit maximizing (XOR of all
 *   current nums) ^ k, then remove the last element of nums. Return the answers (k values) in
 *   order.
 *
 * Example 1:
 *   Input:  nums = [0,1,1,3], maximumBit = 2
 *   Output: [0,3,2,3]
 *
 * Example 2:
 *   Input:  nums = [2,3,4,7], maximumBit = 3
 *   Output: [5,2,6,5]
 *
 * Example 3:
 *   Input:  nums = [0,1,2,2,5,7], maximumBit = 3
 *   Output: [4,3,6,4,6,7]
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= maximumBit <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,1,3};
        int maximumBit = 2;
        vector<int> expected = {0,3,2,3};
        check<vector<int>>(1, sol.getMaximumXor(nums, maximumBit), expected);
    }
    {  // Test 2
        vector<int> nums = {2,3,4,7};
        int maximumBit = 3;
        vector<int> expected = {5,2,6,5};
        check<vector<int>>(2, sol.getMaximumXor(nums, maximumBit), expected);
    }
    {  // Test 3
        vector<int> nums = {0,1,2,2,5,7};
        int maximumBit = 3;
        vector<int> expected = {4,3,6,4,6,7};
        check<vector<int>>(3, sol.getMaximumXor(nums, maximumBit), expected);
    }
    summary();
    return 0;
}
