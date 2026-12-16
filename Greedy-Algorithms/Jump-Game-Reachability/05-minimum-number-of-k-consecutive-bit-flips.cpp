/*
 * Minimum Number of K Consecutive Bit Flips
 * https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/
 * Topic: Greedy Algorithms  >  Pattern: Jump Game & Reachability
 *
 * Problem:
 *   A k-bit flip chooses a contiguous subarray of length k and flips every bit in it. Return
 *   the minimum number of k-bit flips to make the binary array contain no 0, or -1 if
 *   impossible.
 *
 * Example 1:
 *   Input:  nums = [0,1,0], k = 1
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [1,1,0], k = 2
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [0,0,0,1,0,1,1,0], k = 3
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= k <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,0};
        int k = 1;
        int expected = 2;
        check<int>(1, sol.minKBitFlips(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1,0};
        int k = 2;
        int expected = -1;
        check<int>(2, sol.minKBitFlips(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {0,0,0,1,0,1,1,0};
        int k = 3;
        int expected = 3;
        check<int>(3, sol.minKBitFlips(nums, k), expected);
    }
    summary();
    return 0;
}
