/*
 * Bitwise XOR of All Pairings
 * https://leetcode.com/problems/bitwise-xor-of-all-pairings/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   Form nums3 containing nums1[i] ^ nums2[j] for every pair (i, j). Return the bitwise XOR of
 *   all integers in nums3.
 *
 * Example 1:
 *   Input:  nums1 = [2,1,3], nums2 = [10,2,5,0]
 *   Output: 13
 *
 * Example 2:
 *   Input:  nums1 = [1,2], nums2 = [3,4]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums1.length, nums2.length <= 10^5, 0 <= values <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int xorAllNums(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {2,1,3};
        vector<int> nums2 = {10,2,5,0};
        int expected = 13;
        check<int>(1, sol.xorAllNums(nums1, nums2), expected);
    }
    {  // Test 2
        vector<int> nums1 = {1,2};
        vector<int> nums2 = {3,4};
        int expected = 0;
        check<int>(2, sol.xorAllNums(nums1, nums2), expected);
    }
    summary();
    return 0;
}
