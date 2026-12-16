/*
 * Contains Duplicate II
 * https://leetcode.com/problems/contains-duplicate-ii/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Return true if there are two distinct indices i and j with nums[i] == nums[j] and abs(i -
 *   j) <= k.
 *
 * Example 1:
 *   Input:  nums = [1,2,3,1], k = 3
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [1,0,1,1], k = 1
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [1,2,3,1,2,3], k = 2
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 0 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,3,1};
        int k = 3;
        bool expected = true;
        check<bool>(1, sol.containsNearbyDuplicate(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,0,1,1};
        int k = 1;
        bool expected = true;
        check<bool>(2, sol.containsNearbyDuplicate(nums, k), expected);
    }
    {  // Test 3
        vector<int> nums = {1,2,3,1,2,3};
        int k = 2;
        bool expected = false;
        check<bool>(3, sol.containsNearbyDuplicate(nums, k), expected);
    }
    summary();
    return 0;
}
