/*
 * Longest Turbulent Subarray
 * https://leetcode.com/problems/longest-turbulent-subarray/
 * Topic: Arrays  >  Pattern: Kadane's Algorithm
 *
 * Problem:
 *   A subarray is turbulent if the comparison sign flips between each adjacent pair of
 *   elements (> then <, or < then >). Return the length of a maximum size turbulent subarray
 *   of arr.
 *
 * Example 1:
 *   Input:  arr = [9,4,2,10,7,8,8,1,9]
 *   Output: 5
 *
 * Example 2:
 *   Input:  arr = [4,8,12,16]
 *   Output: 2
 *
 * Example 3:
 *   Input:  arr = [100]
 *   Output: 1
 *
 * Constraints:
 *   1 <= arr.length <= 4*10^4, 0 <= arr[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {9,4,2,10,7,8,8,1,9};
        int expected = 5;
        check<int>(1, sol.maxTurbulenceSize(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {4,8,12,16};
        int expected = 2;
        check<int>(2, sol.maxTurbulenceSize(arr), expected);
    }
    {  // Test 3
        vector<int> arr = {100};
        int expected = 1;
        check<int>(3, sol.maxTurbulenceSize(arr), expected);
    }
    summary();
    return 0;
}
