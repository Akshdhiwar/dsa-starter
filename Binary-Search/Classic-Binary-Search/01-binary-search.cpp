/*
 * Binary Search
 * https://leetcode.com/problems/binary-search/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a sorted (ascending) array of distinct integers nums and a target, return the index
 *   of target in nums, or -1 if it does not exist. You must write an O(log n) algorithm.
 *
 * Example 1:
 *   Input:  nums = [-1,0,3,5,9,12], target = 9
 *   Output: 4
 *
 * Example 2:
 *   Input:  nums = [-1,0,3,5,9,12], target = 2
 *   Output: -1
 *
 * Example 3:
 *   Input:  nums = [5], target = 5
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, all values distinct.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {-1,0,3,5,9,12};
        int target = 9;
        int expected = 4;
        check<int>(1, sol.search(nums, target), expected);
    }
    {  // Test 2
        vector<int> nums = {-1,0,3,5,9,12};
        int target = 2;
        int expected = -1;
        check<int>(2, sol.search(nums, target), expected);
    }
    {  // Test 3
        vector<int> nums = {5};
        int target = 5;
        int expected = 0;
        check<int>(3, sol.search(nums, target), expected);
    }
    summary();
    return 0;
}
