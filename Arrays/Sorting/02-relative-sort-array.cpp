/*
 * Relative Sort Array
 * https://leetcode.com/problems/relative-sort-array/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   Sort arr1 so that the relative order of items matches arr2 (arr2 has distinct elements,
 *   all in arr1). Elements not in arr2 are placed at the end in ascending order.
 *
 * Example 1:
 *   Input:  arr1 = [2,3,1,3,2,4,6,7,9,2,19], arr2 = [2,1,4,3,9,6]
 *   Output: [2,2,2,1,4,3,3,9,6,7,19]
 *
 * Example 2:
 *   Input:  arr1 = [28,6,22,8,44,17], arr2 = [22,28,8,6]
 *   Output: [22,28,8,6,17,44]
 *
 * Constraints:
 *   1 <= arr1.length, arr2.length <= 1000, 0 <= arr1[i], arr2[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr1 = {2,3,1,3,2,4,6,7,9,2,19};
        vector<int> arr2 = {2,1,4,3,9,6};
        vector<int> expected = {2,2,2,1,4,3,3,9,6,7,19};
        check<vector<int>>(1, sol.relativeSortArray(arr1, arr2), expected);
    }
    {  // Test 2
        vector<int> arr1 = {28,6,22,8,44,17};
        vector<int> arr2 = {22,28,8,6};
        vector<int> expected = {22,28,8,6,17,44};
        check<vector<int>>(2, sol.relativeSortArray(arr1, arr2), expected);
    }
    summary();
    return 0;
}
