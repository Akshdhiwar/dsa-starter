/*
 * Make Lexicographically Smallest Array by Swapping Elements
 * https://leetcode.com/problems/make-lexicographically-smallest-array-by-swapping-elements/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   In one operation you may swap nums[i] and nums[j] if |nums[i] - nums[j]| <= limit. Return
 *   the lexicographically smallest array obtainable by any number of operations.
 *
 * Example 1:
 *   Input:  nums = [1,5,3,9,8], limit = 2
 *   Output: [1,3,5,8,9]
 *
 * Example 2:
 *   Input:  nums = [1,7,6,18,2,1], limit = 3
 *   Output: [1,6,7,18,1,2]
 *
 * Example 3:
 *   Input:  nums = [1,7,28,19,10], limit = 3
 *   Output: [1,7,28,19,10]
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 10^9, 1 <= limit <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,5,3,9,8};
        int limit = 2;
        vector<int> expected = {1,3,5,8,9};
        check<vector<int>>(1, sol.lexicographicallySmallestArray(nums, limit), expected);
    }
    {  // Test 2
        vector<int> nums = {1,7,6,18,2,1};
        int limit = 3;
        vector<int> expected = {1,6,7,18,1,2};
        check<vector<int>>(2, sol.lexicographicallySmallestArray(nums, limit), expected);
    }
    {  // Test 3
        vector<int> nums = {1,7,28,19,10};
        int limit = 3;
        vector<int> expected = {1,7,28,19,10};
        check<vector<int>>(3, sol.lexicographicallySmallestArray(nums, limit), expected);
    }
    summary();
    return 0;
}
