/*
 * Merge Intervals
 * https://leetcode.com/problems/merge-intervals/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * Problem:
 *   Given an array of intervals where intervals[i] = [start_i, end_i], merge all overlapping
 *   intervals and return an array of the non-overlapping intervals that cover all the
 *   intervals in the input.
 *
 * Example 1:
 *   Input:  intervals = [[1,3],[2,6],[8,10],[15,18]]
 *   Output: [[1,6],[8,10],[15,18]]
 *
 * Example 2:
 *   Input:  intervals = [[1,4],[4,5]]
 *   Output: [[1,5]]
 *
 * Constraints:
 *   1 <= intervals.length <= 10^4, 0 <= start_i <= end_i <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> intervals = {{1,3},{2,6},{8,10},{15,18}};
        vector<vector<int>> expected = {{1,6},{8,10},{15,18}};
        check<vector<vector<int>>>(1, sol.merge(intervals), expected, true);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,4},{4,5}};
        vector<vector<int>> expected = {{1,5}};
        check<vector<vector<int>>>(2, sol.merge(intervals), expected, true);
    }
    summary();
    return 0;
}
