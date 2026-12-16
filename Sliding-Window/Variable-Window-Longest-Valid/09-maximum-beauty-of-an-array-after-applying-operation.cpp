/*
 * Maximum Beauty of an Array After Applying Operation
 * https://leetcode.com/problems/maximum-beauty-of-an-array-after-applying-operation/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   In one operation pick an unused index i and replace nums[i] with any integer in
 *   [nums[i]-k, nums[i]+k]; each index can be chosen at most once. The beauty is the length of
 *   the longest subsequence of equal elements. Return the maximum possible beauty.
 *
 * Example 1:
 *   Input:  nums = [4,6,1,2], k = 2
 *   Output: 3
 *
 * Example 2:
 *   Input:  nums = [1,1,1,1], k = 10
 *   Output: 4
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 0 <= nums[i], k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumBeauty(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,6,1,2};
        int k = 2;
        int expected = 3;
        check<int>(1, sol.maximumBeauty(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1,1,1};
        int k = 10;
        int expected = 4;
        check<int>(2, sol.maximumBeauty(nums, k), expected);
    }
    summary();
    return 0;
}
