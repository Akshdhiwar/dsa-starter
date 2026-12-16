/*
 * Minimize the Maximum Difference of Pairs
 * https://leetcode.com/problems/minimize-the-maximum-difference-of-pairs/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   Find p disjoint index pairs from nums such that the maximum absolute difference among the
 *   pairs is minimized. Return that minimum maximum difference (0 if p == 0).
 *
 * Example 1:
 *   Input:  nums = [10,1,2,7,1,3], p = 2
 *   Output: 1
 *
 * Example 2:
 *   Input:  nums = [4,2,1,2], p = 1
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 0 <= p <= nums.length / 2
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizeMax(vector<int>& nums, int p) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {10,1,2,7,1,3};
        int p = 2;
        int expected = 1;
        check<int>(1, sol.minimizeMax(nums, p), expected);
    }
    {  // Test 2
        vector<int> nums = {4,2,1,2};
        int p = 1;
        int expected = 0;
        check<int>(2, sol.minimizeMax(nums, p), expected);
    }
    summary();
    return 0;
}
