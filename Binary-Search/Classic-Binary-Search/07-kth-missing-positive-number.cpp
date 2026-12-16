/*
 * Kth Missing Positive Number
 * https://leetcode.com/problems/kth-missing-positive-number/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a strictly increasing array arr of positive integers and an integer k, return the
 *   k-th positive integer that is missing from this array.
 *
 * Example 1:
 *   Input:  arr = [2,3,4,7,11], k = 5
 *   Output: 9
 *
 * Example 2:
 *   Input:  arr = [1,2,3,4], k = 2
 *   Output: 6
 *
 * Example 3:
 *   Input:  arr = [2], k = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= arr.length <= 1000, 1 <= arr[i] <= 1000, 1 <= k <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {2,3,4,7,11};
        int k = 5;
        int expected = 9;
        check<int>(1, sol.findKthPositive(arr, k), expected);
    }
    {  // Test 2
        vector<int> arr = {1,2,3,4};
        int k = 2;
        int expected = 6;
        check<int>(2, sol.findKthPositive(arr, k), expected);
    }
    {  // Test 3
        vector<int> arr = {2};
        int k = 1;
        int expected = 1;
        check<int>(3, sol.findKthPositive(arr, k), expected);
    }
    summary();
    return 0;
}
