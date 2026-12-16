/*
 * Sort Array by Increasing Frequency
 * https://leetcode.com/problems/sort-array-by-increasing-frequency/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Sort the array in increasing order based on the frequency of the values. If multiple
 *   values have the same frequency, sort them in decreasing order. Return the sorted array.
 *
 * Example 1:
 *   Input:  nums = [1,1,2,2,2,3]
 *   Output: [3,1,1,2,2,2]
 *
 * Example 2:
 *   Input:  nums = [2,3,1,3,2]
 *   Output: [1,3,3,2,2]
 *
 * Example 3:
 *   Input:  nums = [-1,1,-6,4,5,-6,1,4,1]
 *   Output: [5,-1,4,4,-6,-6,1,1,1]
 *
 * Constraints:
 *   1 <= nums.length <= 100, -100 <= nums[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,2,2,2,3};
        vector<int> expected = {3,1,1,2,2,2};
        check<vector<int>>(1, sol.frequencySort(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,3,1,3,2};
        vector<int> expected = {1,3,3,2,2};
        check<vector<int>>(2, sol.frequencySort(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {-1,1,-6,4,5,-6,1,4,1};
        vector<int> expected = {5,-1,4,4,-6,-6,1,1,1};
        check<vector<int>>(3, sol.frequencySort(nums), expected);
    }
    summary();
    return 0;
}
