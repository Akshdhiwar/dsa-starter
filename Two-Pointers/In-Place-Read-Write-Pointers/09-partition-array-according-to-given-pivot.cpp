/*
 * Partition Array According to Given Pivot
 * https://leetcode.com/problems/partition-array-according-to-given-pivot/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Rearrange nums so that every element less than pivot comes first, then all elements equal
 *   to pivot, then all elements greater than pivot. The relative order of elements within each
 *   group must be preserved.
 *
 * Example 1:
 *   Input:  nums = [9,12,5,10,14,3,10], pivot = 10
 *   Output: [9,5,3,10,10,12,14]
 *
 * Example 2:
 *   Input:  nums = [-3,4,3,2], pivot = 2
 *   Output: [-3,2,4,3]
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^6 <= nums[i], pivot <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {9,12,5,10,14,3,10};
        int pivot = 10;
        vector<int> expected = {9,5,3,10,10,12,14};
        check<vector<int>>(1, sol.pivotArray(nums, pivot), expected);
    }
    {  // Test 2
        vector<int> nums = {-3,4,3,2};
        int pivot = 2;
        vector<int> expected = {-3,2,4,3};
        check<vector<int>>(2, sol.pivotArray(nums, pivot), expected);
    }
    summary();
    return 0;
}
