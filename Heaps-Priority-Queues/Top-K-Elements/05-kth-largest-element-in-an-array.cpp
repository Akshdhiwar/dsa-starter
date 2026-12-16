/*
 * Kth Largest Element In An Array
 * https://leetcode.com/problems/kth-largest-element-in-an-array/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Return the kth largest element in the array (kth largest in sorted order, not the kth
 *   distinct element). Try to solve it without sorting.
 *
 * Example 1:
 *   Input:  nums = [3,2,1,5,6,4], k = 2
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [3,2,3,1,2,4,5,5,6], k = 4
 *   Output: 4
 *
 * Constraints:
 *   1 <= k <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {3,2,1,5,6,4};
        int k = 2;
        int expected = 5;
        check<int>(1, sol.findKthLargest(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {3,2,3,1,2,4,5,5,6};
        int k = 4;
        int expected = 4;
        check<int>(2, sol.findKthLargest(nums, k), expected);
    }
    summary();
    return 0;
}
