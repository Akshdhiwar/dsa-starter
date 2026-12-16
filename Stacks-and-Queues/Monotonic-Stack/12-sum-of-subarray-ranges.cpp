/*
 * Sum of Subarray Ranges
 * https://leetcode.com/problems/sum-of-subarray-ranges/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   The range of a subarray is its largest minus its smallest element. Return the sum of all
 *   subarray ranges of nums.
 *
 * Example 1:
 *   Input:  nums = [1,2,3]
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [1,3,3]
 *   Output: 4
 *
 * Example 3:
 *   Input:  nums = [4,-2,-3,4,1]
 *   Output: 59
 *
 * Constraints:
 *   1 <= nums.length <= 1000, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3};
        long long expected = 4;
        check<long long>(1, sol.subArrayRanges(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,3,3};
        long long expected = 4;
        check<long long>(2, sol.subArrayRanges(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {4,-2,-3,4,1};
        long long expected = 59;
        check<long long>(3, sol.subArrayRanges(nums), expected);
    }
    summary();
    return 0;
}
