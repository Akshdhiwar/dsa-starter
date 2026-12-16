/*
 * Find Peak Element
 * https://leetcode.com/problems/find-peak-element/
 * Topic: Binary Search  >  Pattern: Peak & Mountain Search
 *
 * Problem:
 *   A peak element is strictly greater than its neighbors; nums[-1] and nums[n] are considered
 *   -infinity. Return the index of any peak element in O(log n) time. (The tests below use
 *   arrays with a single peak so the answer is unique.)
 *
 * Example 1:
 *   Input:  nums = [1,2,3,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [1,2,1]
 *   Output: 1
 *
 * Example 3:
 *   Input:  nums = [1]
 *   Output: 0
 *
 * Example 4:
 *   Input:  nums = [1,2,3,4,5]
 *   Output: 4
 *
 * Constraints:
 *   1 <= nums.length <= 1000, nums[i] != nums[i+1]
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {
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
        int expected = 2;
        check<int>(1, sol.findPeakElement(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,1};
        int expected = 1;
        check<int>(2, sol.findPeakElement(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {1};
        int expected = 0;
        check<int>(3, sol.findPeakElement(nums), expected);
    }
    {  // Test 4
        vector<int> nums = {1,2,3,4,5};
        int expected = 4;
        check<int>(4, sol.findPeakElement(nums), expected);
    }
    summary();
    return 0;
}
