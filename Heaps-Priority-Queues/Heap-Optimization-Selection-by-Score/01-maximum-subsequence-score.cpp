/*
 * Maximum Subsequence Score
 * https://leetcode.com/problems/maximum-subsequence-score/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap Optimization (Selection by Score)
 *
 * Problem:
 *   Choose a subsequence of indices of length k. Its score is (sum of the chosen nums1 values)
 *   * (minimum of the chosen nums2 values). Return the maximum possible score.
 *
 * Example 1:
 *   Input:  nums1 = [1,3,3,2], nums2 = [2,1,3,4], k = 3
 *   Output: 12
 *
 * Example 2:
 *   Input:  nums1 = [4,2,3,1,1], nums2 = [7,5,10,9,6], k = 1
 *   Output: 30
 *
 * Constraints:
 *   n == nums1.length == nums2.length, 1 <= n <= 10^5, 0 <= nums1[i], nums2[j] <= 10^5, 1 <= k
 *   <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {1,3,3,2};
        vector<int> nums2 = {2,1,3,4};
        int k = 3;
        long long expected = 12;
        check<long long>(1, sol.maxScore(nums1, nums2, k), expected);
    }
    {  // Test 2
        vector<int> nums1 = {4,2,3,1,1};
        vector<int> nums2 = {7,5,10,9,6};
        int k = 1;
        long long expected = 30;
        check<long long>(2, sol.maxScore(nums1, nums2, k), expected);
    }
    summary();
    return 0;
}
