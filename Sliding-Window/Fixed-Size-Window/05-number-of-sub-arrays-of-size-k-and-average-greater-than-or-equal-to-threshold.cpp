/*
 * Number of Sub Arrays of Size K and Avg Greater than or Equal to Threshold
 * https://leetcode.com/problems/number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Return the number of sub-arrays of size k whose average is greater than or equal to
 *   threshold.
 *
 * Example 1:
 *   Input:  arr = [2,2,2,2,5,5,5,8], k = 3, threshold = 4
 *   Output: 3
 *
 * Example 2:
 *   Input:  arr = [11,13,17,23,29,31,7,5,2,3], k = 3, threshold = 5
 *   Output: 6
 *
 * Constraints:
 *   1 <= arr.length <= 10^5, 1 <= arr[i] <= 10^4, 1 <= k <= arr.length, 0 <= threshold <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {2,2,2,2,5,5,5,8};
        int k = 3;
        int threshold = 4;
        int expected = 3;
        check<int>(1, sol.numOfSubarrays(arr, k, threshold), expected);
    }
    {  // Test 2
        vector<int> arr = {11,13,17,23,29,31,7,5,2,3};
        int k = 3;
        int threshold = 5;
        int expected = 6;
        check<int>(2, sol.numOfSubarrays(arr, k, threshold), expected);
    }
    summary();
    return 0;
}
