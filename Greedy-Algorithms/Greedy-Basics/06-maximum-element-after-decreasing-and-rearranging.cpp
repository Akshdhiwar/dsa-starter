/*
 * Maximum Element After Decreasing and Rearranging
 * https://leetcode.com/problems/maximum-element-after-decreasing-and-rearranging/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   You may decrease any element to a smaller positive integer and rearrange elements so that
 *   arr[0] == 1 and |arr[i] - arr[i-1]| <= 1. Return the maximum possible value of an element
 *   in arr.
 *
 * Example 1:
 *   Input:  arr = [2,2,1,2,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  arr = [100,1,1000]
 *   Output: 3
 *
 * Example 3:
 *   Input:  arr = [1,2,3,4,5]
 *   Output: 5
 *
 * Constraints:
 *   1 <= arr.length <= 10^5, 1 <= arr[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumElementAfterDecrementingAndRearranging(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {2,2,1,2,1};
        int expected = 2;
        check<int>(1, sol.maximumElementAfterDecrementingAndRearranging(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {100,1,1000};
        int expected = 3;
        check<int>(2, sol.maximumElementAfterDecrementingAndRearranging(arr), expected);
    }
    {  // Test 3
        vector<int> arr = {1,2,3,4,5};
        int expected = 5;
        check<int>(3, sol.maximumElementAfterDecrementingAndRearranging(arr), expected);
    }
    summary();
    return 0;
}
