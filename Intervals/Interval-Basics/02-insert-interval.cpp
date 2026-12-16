/*
 * Insert Interval
 * https://leetcode.com/problems/insert-interval/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * Problem:
 *   You are given a sorted array of non-overlapping intervals and a newInterval. Insert
 *   newInterval so that the array stays sorted and non-overlapping, merging overlaps if
 *   necessary, and return the result.
 *
 * Example 1:
 *   Input:  intervals = [[1,3],[6,9]], newInterval = [2,5]
 *   Output: [[1,5],[6,9]]
 *
 * Example 2:
 *   Input:  intervals = [[1,2],[3,5],[6,7],[8,10],[12,16]], newInterval = [4,8]
 *   Output: [[1,2],[3,10],[12,16]]
 *
 * Example 3:
 *   Input:  intervals = [], newInterval = [5,7]
 *   Output: [[5,7]]
 *
 * Constraints:
 *   0 <= intervals.length <= 10^4, 0 <= start_i <= end_i <= 10^5, intervals sorted by start_i
 *   ascending
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> intervals = {{1,3},{6,9}};
        vector<int> newInterval = {2,5};
        vector<vector<int>> expected = {{1,5},{6,9}};
        check<vector<vector<int>>>(1, sol.insert(intervals, newInterval), expected);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,2},{3,5},{6,7},{8,10},{12,16}};
        vector<int> newInterval = {4,8};
        vector<vector<int>> expected = {{1,2},{3,10},{12,16}};
        check<vector<vector<int>>>(2, sol.insert(intervals, newInterval), expected);
    }
    {  // Test 3
        vector<vector<int>> intervals = {};
        vector<int> newInterval = {5,7};
        vector<vector<int>> expected = {{5,7}};
        check<vector<vector<int>>>(3, sol.insert(intervals, newInterval), expected);
    }
    summary();
    return 0;
}
