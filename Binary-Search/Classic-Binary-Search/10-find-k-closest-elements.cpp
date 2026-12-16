/*
 * Find K Closest Elements
 * https://leetcode.com/problems/find-k-closest-elements/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   Given a sorted integer array arr, two integers k and x, return the k closest integers to x
 *   in the array, sorted in ascending order. An integer a is closer to x than b if |a-x| <
 *   |b-x|, or |a-x| == |b-x| and a < b.
 *
 * Example 1:
 *   Input:  arr = [1,2,3,4,5], k = 4, x = 3
 *   Output: [1,2,3,4]
 *
 * Example 2:
 *   Input:  arr = [1,1,2,3,4,5], k = 4, x = -1
 *   Output: [1,1,2,3]
 *
 * Example 3:
 *   Input:  arr = [1,2,3,4,5], k = 2, x = 10
 *   Output: [4,5]
 *
 * Constraints:
 *   1 <= k <= arr.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {1,2,3,4,5};
        int k = 4;
        int x = 3;
        vector<int> expected = {1,2,3,4};
        check<vector<int>>(1, sol.findClosestElements(arr, k, x), expected);
    }
    {  // Test 2
        vector<int> arr = {1,1,2,3,4,5};
        int k = 4;
        int x = -1;
        vector<int> expected = {1,1,2,3};
        check<vector<int>>(2, sol.findClosestElements(arr, k, x), expected);
    }
    {  // Test 3
        vector<int> arr = {1,2,3,4,5};
        int k = 2;
        int x = 10;
        vector<int> expected = {4,5};
        check<vector<int>>(3, sol.findClosestElements(arr, k, x), expected);
    }
    summary();
    return 0;
}
