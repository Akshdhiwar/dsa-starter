/*
 * Next Greater Element I
 * https://leetcode.com/problems/next-greater-element-i/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   nums1 is a subset of nums2 (distinct values). For each nums1[i], find its position in
 *   nums2 and return the next greater element to its right in nums2, or -1 if none.
 *
 * Example 1:
 *   Input:  nums1 = [4,1,2], nums2 = [1,3,4,2]
 *   Output: [-1,3,-1]
 *
 * Example 2:
 *   Input:  nums1 = [2,4], nums2 = [1,2,3,4]
 *   Output: [3,-1]
 *
 * Constraints:
 *   1 <= nums1.length <= nums2.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums1 = {4,1,2};
        vector<int> nums2 = {1,3,4,2};
        vector<int> expected = {-1,3,-1};
        check<vector<int>>(1, sol.nextGreaterElement(nums1, nums2), expected);
    }
    {  // Test 2
        vector<int> nums1 = {2,4};
        vector<int> nums2 = {1,2,3,4};
        vector<int> expected = {3,-1};
        check<vector<int>>(2, sol.nextGreaterElement(nums1, nums2), expected);
    }
    summary();
    return 0;
}
