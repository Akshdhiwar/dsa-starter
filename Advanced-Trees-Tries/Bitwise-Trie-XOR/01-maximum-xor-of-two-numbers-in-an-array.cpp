/*
 * Maximum Xor of Two Numbers in an Array
 * https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/
 * Topic: Advanced Trees / Tries  >  Pattern: Bitwise Trie (XOR)
 *
 * Problem:
 *   Given an integer array nums, return the maximum result of nums[i] XOR nums[j], where 0 <=
 *   i <= j < n.
 *
 * Example 1:
 *   Input:  nums = [3,10,5,25,2,8]
 *   Output: 28
 *
 * Example 2:
 *   Input:  nums = [14,70,53,83,49,91,36,80,92,51,66,70]
 *   Output: 127
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^5, 0 <= nums[i] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,10,5,25,2,8};
        int expected = 28;
        check<int>(1, sol.findMaximumXOR(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {14,70,53,83,49,91,36,80,92,51,66,70};
        int expected = 127;
        check<int>(2, sol.findMaximumXOR(nums), expected);
    }
    summary();
    return 0;
}
