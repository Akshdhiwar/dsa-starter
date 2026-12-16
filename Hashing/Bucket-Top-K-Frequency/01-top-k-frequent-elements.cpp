/*
 * Top K Frequent Elements
 * https://leetcode.com/problems/top-k-frequent-elements/
 * Topic: Hashing  >  Pattern: Bucket / Top-K Frequency
 *
 * Problem:
 *   Given an integer array nums and an integer k, return the k most frequent elements. You may
 *   return the answer in any order.
 *
 * Example 1:
 *   Input:  nums = [1,1,1,2,2,3], k = 2
 *   Output: [1,2]
 *
 * Example 2:
 *   Input:  nums = [1], k = 1
 *   Output: [1]
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4, k is in [1, number of unique
 *   elements]; the answer is unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,1,2,2,3};
        int k = 2;
        vector<int> expected = {1,2};
        check<vector<int>>(1, sol.topKFrequent(nums, k), expected, true);
    }
    {  // Test 2
        vector<int> nums = {1};
        int k = 1;
        vector<int> expected = {1};
        check<vector<int>>(2, sol.topKFrequent(nums, k), expected, true);
    }
    summary();
    return 0;
}
