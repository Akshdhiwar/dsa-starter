/*
 * Longest Consecutive Sequence
 * https://leetcode.com/problems/longest-consecutive-sequence/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Given an unsorted array of integers nums, return the length of the longest consecutive
 *   elements sequence. You must write an algorithm that runs in O(n) time.
 *
 * Example 1:
 *   Input:  nums = [100,4,200,1,3,2]
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [0,3,7,2,5,8,4,6,0,1]
 *   Output: 9
 *
 * Example 3:
 *   Input:  nums = [1,0,1,2]
 *   Output: 3
 *
 * Constraints:
 *   0 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {100,4,200,1,3,2};
        int expected = 4;
        check<int>(1, sol.longestConsecutive(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,3,7,2,5,8,4,6,0,1};
        int expected = 9;
        check<int>(2, sol.longestConsecutive(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,0,1,2};
        int expected = 3;
        check<int>(3, sol.longestConsecutive(nums), expected);
    }
    summary();
    return 0;
}
