/*
 * Number of Good Pairs
 * https://leetcode.com/problems/number-of-good-pairs/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Problem:
 *   Given an array of integers nums, return the number of good pairs. A pair (i, j) is good if
 *   nums[i] == nums[j] and i < j.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,1,1,3]
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [1,1,1,1]
 *   Output: 6
 *
 * Example 3:
 *   Input:  nums = [1,2,3]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 100, 1 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,1,1,3};
        int expected = 4;
        check<int>(1, sol.numIdenticalPairs(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1,1,1};
        int expected = 6;
        check<int>(2, sol.numIdenticalPairs(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3};
        int expected = 0;
        check<int>(3, sol.numIdenticalPairs(nums), expected);
    }
    summary();
    return 0;
}
