/*
 * Shortest Subarray to be Removed to Make Array Sorted
 * https://leetcode.com/problems/shortest-subarray-to-be-removed-to-make-array-sorted/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   Remove a contiguous subarray (possibly empty) from arr so the remaining elements are
 *   non-decreasing. Return the length of the shortest subarray to remove.
 *
 * Example 1:
 *   Input:  arr = [1,2,3,10,4,2,3,5]
 *   Output: 3
 *
 * Example 2:
 *   Input:  arr = [5,4,3,2,1]
 *   Output: 4
 *
 * Example 3:
 *   Input:  arr = [1,2,3]
 *   Output: 0
 *
 * Constraints:
 *   1 <= arr.length <= 10^5, 0 <= arr[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {1,2,3,10,4,2,3,5};
        int expected = 3;
        check<int>(1, sol.findLengthOfShortestSubarray(arr), expected);
    }
    {  // Test 2
        vector<int> arr = {5,4,3,2,1};
        int expected = 4;
        check<int>(2, sol.findLengthOfShortestSubarray(arr), expected);
    }
    {  // Test 3
        vector<int> arr = {1,2,3};
        int expected = 0;
        check<int>(3, sol.findLengthOfShortestSubarray(arr), expected);
    }
    summary();
    return 0;
}
