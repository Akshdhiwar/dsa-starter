/*
 * Count Number of Bad Pairs
 * https://leetcode.com/problems/count-number-of-bad-pairs/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Problem:
 *   You are given a 0-indexed integer array nums. A pair of indices (i, j) is a bad pair if i
 *   < j and j - i != nums[j] - nums[i]. Return the total number of bad pairs in nums.
 *
 * Example 1:
 *   Input:  nums = [4,1,3,3]
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4,5]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,1,3,3};
        long long expected = 5;
        check<long long>(1, sol.countBadPairs(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4,5};
        long long expected = 0;
        check<long long>(2, sol.countBadPairs(nums), expected);
    }
    summary();
    return 0;
}
