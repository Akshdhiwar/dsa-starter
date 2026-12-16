/*
 * Number of Sub-arrays With Odd Sum
 * https://leetcode.com/problems/number-of-sub-arrays-with-odd-sum/
 * Topic: Hashing  >  Pattern: Prefix Sum + Hash Map
 *
 * Problem:
 *   Given an array of integers arr, return the number of subarrays with an odd sum. Since the
 *   answer can be very large, return it modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  arr = [1,3,5]
 *   Output: 4
 *
 * Example 2:
 *   Input:  arr = [2,4,6]
 *   Output: 0
 *
 * Example 3:
 *   Input:  arr = [1,2,3,4,5,6,7]
 *   Output: 16
 *
 * Constraints:
 *   1 <= arr.length <= 10^5, 1 <= arr[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {1,3,5};
        int expected = 4;
        check<int>(1, sol.numOfSubarrays(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {2,4,6};
        int expected = 0;
        check<int>(2, sol.numOfSubarrays(arr), expected);
    }
    {  // Test 3
        vector<int> arr = {1,2,3,4,5,6,7};
        int expected = 16;
        check<int>(3, sol.numOfSubarrays(arr), expected);
    }
    summary();
    return 0;
}
