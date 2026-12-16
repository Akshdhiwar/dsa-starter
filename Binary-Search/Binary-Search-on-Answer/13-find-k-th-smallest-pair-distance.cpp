/*
 * Find K-th Smallest Pair Distance
 * https://leetcode.com/problems/find-k-th-smallest-pair-distance/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   The distance of a pair (i, j) with i < j is |nums[i] - nums[j]|. Return the k-th smallest
 *   distance among all such pairs.
 *
 * Example 1:
 *   Input:  nums = [1,3,1], k = 1
 *   Output: 0
 *
 * Example 2:
 *   Input:  nums = [1,1,1], k = 2
 *   Output: 0
 *
 * Example 3:
 *   Input:  nums = [1,6,1], k = 3
 *   Output: 5
 *
 * Constraints:
 *   2 <= n <= 10^4, 0 <= nums[i] <= 10^6, 1 <= k <= n * (n - 1) / 2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestDistancePair(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,1};
        int k = 1;
        int expected = 0;
        check<int>(1, sol.smallestDistancePair(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,1,1};
        int k = 2;
        int expected = 0;
        check<int>(2, sol.smallestDistancePair(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {1,6,1};
        int k = 3;
        int expected = 5;
        check<int>(3, sol.smallestDistancePair(nums, k), expected);
    }
    summary();
    return 0;
}
