/*
 * Find the Smallest Divisor Given a Threshold
 * https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/
 * Topic: Binary Search  >  Pattern: Binary Search on Answer
 *
 * Problem:
 *   Choose a positive integer divisor, divide all of nums by it, round each result up, and
 *   sum. Return the smallest divisor such that the sum is <= threshold.
 *
 * Example 1:
 *   Input:  nums = [1,2,5,9], threshold = 6
 *   Output: 5
 *
 * Example 2:
 *   Input:  nums = [44,22,33,11,1], threshold = 5
 *   Output: 44
 *
 * Constraints:
 *   1 <= nums.length <= 5 * 10^4, nums.length <= threshold <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,5,9};
        int threshold = 6;
        int expected = 5;
        check<int>(1, sol.smallestDivisor(nums, threshold), expected);
    }
    {  // Test 2
        vector<int> nums = {44,22,33,11,1};
        int threshold = 5;
        int expected = 44;
        check<int>(2, sol.smallestDivisor(nums, threshold), expected);
    }
    summary();
    return 0;
}
