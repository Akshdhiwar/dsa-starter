/*
 * Non Overlapping Intervals
 * https://leetcode.com/problems/non-overlapping-intervals/
 * Topic: Intervals  >  Pattern: Greedy on Intervals
 *
 * Problem:
 *   Given an array of intervals, return the minimum number of intervals you need to remove to
 *   make the rest of the intervals non-overlapping (intervals that only touch at an endpoint
 *   do not overlap).
 *
 * Example 1:
 *   Input:  intervals = [[1,2],[2,3],[3,4],[1,3]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  intervals = [[1,2],[1,2],[1,2]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  intervals = [[1,2],[2,3]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= intervals.length <= 10^5, -5*10^4 <= start_i < end_i <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> intervals = {{1,2},{2,3},{3,4},{1,3}};
        int expected = 1;
        check<int>(1, sol.eraseOverlapIntervals(intervals), expected);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,2},{1,2},{1,2}};
        int expected = 2;
        check<int>(2, sol.eraseOverlapIntervals(intervals), expected);
    }
    {  // Test 3
        vector<vector<int>> intervals = {{1,2},{2,3}};
        int expected = 0;
        check<int>(3, sol.eraseOverlapIntervals(intervals), expected);
    }
    summary();
    return 0;
}
