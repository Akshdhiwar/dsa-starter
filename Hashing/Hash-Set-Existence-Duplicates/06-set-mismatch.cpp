/*
 * Set Mismatch
 * https://leetcode.com/problems/set-mismatch/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   The set s originally contained the numbers 1 to n. One of the numbers was duplicated to
 *   another number in the set, which results in repetition of one number and loss of another
 *   number. Given nums, return [the number that occurs twice, the missing number].
 *
 * Example 1:
 *   Input:  nums = [1,2,2,4]
 *   Output: [2,3]
 *
 * Example 2:
 *   Input:  nums = [1,1]
 *   Output: [1,2]
 *
 * Example 3:
 *   Input:  nums = [3,2,2]
 *   Output: [2,1]
 *
 * Constraints:
 *   2 <= nums.length <= 10^4, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,2,4};
        vector<int> expected = {2,3};
        check<vector<int>>(1, sol.findErrorNums(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1};
        vector<int> expected = {1,2};
        check<vector<int>>(2, sol.findErrorNums(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,2,2};
        vector<int> expected = {2,1};
        check<vector<int>>(3, sol.findErrorNums(nums), expected);
    }
    summary();
    return 0;
}
