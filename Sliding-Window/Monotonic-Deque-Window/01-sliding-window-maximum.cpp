/*
 * Sliding Window Maximum
 * https://leetcode.com/problems/sliding-window-maximum/
 * Topic: Sliding Window  >  Pattern: Monotonic Deque Window
 *
 * Problem:
 *   A window of size k slides from the far left to the far right of nums, moving one position
 *   at a time. Return the max of each window.
 *
 * Example 1:
 *   Input:  nums = [1,3,-1,-3,5,3,6,7], k = 3
 *   Output: [3,3,5,5,6,7]
 *
 * Example 2:
 *   Input:  nums = [1], k = 1
 *   Output: [1]
 *
 * Example 3:
 *   Input:  nums = [9,11], k = 2
 *   Output: [11]
 *
 * Constraints:
 *   1 <= k <= nums.length <= 10^5, -10^4 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,-1,-3,5,3,6,7};
        int k = 3;
        vector<int> expected = {3,3,5,5,6,7};
        check<vector<int>>(1, sol.maxSlidingWindow(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1};
        int k = 1;
        vector<int> expected = {1};
        check<vector<int>>(2, sol.maxSlidingWindow(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {9,11};
        int k = 2;
        vector<int> expected = {11};
        check<vector<int>>(3, sol.maxSlidingWindow(nums, k), expected);
    }
    summary();
    return 0;
}
