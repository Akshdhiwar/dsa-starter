/*
 * Subarrays with K Different Integers
 * https://leetcode.com/problems/subarrays-with-k-different-integers/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Return the number of good subarrays of nums, where a good array has exactly k different
 *   integers.
 *
 * Example 1:
 *   Input:  nums = [1,2,1,2,3], k = 2
 *   Output: 7
 *
 * Example 2:
 *   Input:  nums = [1,2,1,3,4], k = 3
 *   Output: 3
 *
 * Constraints:
 *   1 <= nums.length <= 2*10^4, 1 <= nums[i], k <= nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,1,2,3};
        int k = 2;
        int expected = 7;
        check<int>(1, sol.subarraysWithKDistinct(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,1,3,4};
        int k = 3;
        int expected = 3;
        check<int>(2, sol.subarraysWithKDistinct(nums, k), expected);
    }
    summary();
    return 0;
}
