/*
 * Smallest Range Covering Elements from K Lists
 * https://leetcode.com/problems/smallest-range-covering-elements-from-k-lists/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Problem:
 *   You have k lists of integers sorted in non-decreasing order. Find the smallest range [a,
 *   b] that includes at least one number from each of the k lists. Range [a,b] is smaller than
 *   [c,d] if b - a < d - c, or a < c when b - a == d - c.
 *
 * Example 1:
 *   Input:  nums = [[4,10,15,24,26],[0,9,12,20],[5,18,22,30]]
 *   Output: [20,24]
 *
 * Example 2:
 *   Input:  nums = [[1,2,3],[1,2,3],[1,2,3]]
 *   Output: [1,1]
 *
 * Constraints:
 *   nums.length == k, 1 <= k <= 3500, 1 <= nums[i].length <= 50, -10^5 <= nums[i][j] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> nums = {{4,10,15,24,26},{0,9,12,20},{5,18,22,30}};
        vector<int> expected = {20,24};
        check<vector<int>>(1, sol.smallestRange(nums), expected);
    }
    {  // Test 2
        vector<vector<int>> nums = {{1,2,3},{1,2,3},{1,2,3}};
        vector<int> expected = {1,1};
        check<vector<int>>(2, sol.smallestRange(nums), expected);
    }
    summary();
    return 0;
}
