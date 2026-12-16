/*
 * Find Lucky Integer in an Array
 * https://leetcode.com/problems/find-lucky-integer-in-an-array/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given an array of integers arr, a lucky integer is an integer whose frequency in the array
 *   equals its value. Return the largest lucky integer in the array. If there is no lucky
 *   integer return -1.
 *
 * Example 1:
 *   Input:  arr = [2,2,3,4]
 *   Output: 2
 *
 * Example 2:
 *   Input:  arr = [1,2,2,3,3,3]
 *   Output: 3
 *
 * Example 3:
 *   Input:  arr = [2,2,2,3,3]
 *   Output: -1
 *
 * Constraints:
 *   1 <= arr.length <= 500, 1 <= arr[i] <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLucky(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {2,2,3,4};
        int expected = 2;
        check<int>(1, sol.findLucky(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {1,2,2,3,3,3};
        int expected = 3;
        check<int>(2, sol.findLucky(arr), expected);
    }
    {  // Test 3
        vector<int> arr = {2,2,2,3,3};
        int expected = -1;
        check<int>(3, sol.findLucky(arr), expected);
    }
    summary();
    return 0;
}
