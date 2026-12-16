/*
 * Least Number of Unique Integers after K Removal
 * https://leetcode.com/problems/least-number-of-unique-integers-after-k-removals/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Given an array of integers arr and an integer k, return the least number of unique
 *   integers after removing exactly k elements.
 *
 * Example 1:
 *   Input:  arr = [5,5,4], k = 1
 *   Output: 1
 *
 * Example 2:
 *   Input:  arr = [4,3,1,1,3,3,2], k = 3
 *   Output: 2
 *
 * Constraints:
 *   1 <= arr.length <= 10^5, 1 <= arr[i] <= 10^9, 0 <= k <= arr.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {5,5,4};
        int k = 1;
        int expected = 1;
        check<int>(1, sol.findLeastNumOfUniqueInts(arr, k), expected);
    }
    {  // Test 2
        vector<int> arr = {4,3,1,1,3,3,2};
        int k = 3;
        int expected = 2;
        check<int>(2, sol.findLeastNumOfUniqueInts(arr, k), expected);
    }
    summary();
    return 0;
}
