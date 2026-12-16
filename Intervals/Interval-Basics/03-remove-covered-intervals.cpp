/*
 * Remove Covered Intervals
 * https://leetcode.com/problems/remove-covered-intervals/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * Problem:
 *   Given an array of intervals [l, r), remove all intervals that are covered by another
 *   interval in the list (interval [a,b) is covered by [c,d) if c <= a and b <= d). Return the
 *   number of remaining intervals.
 *
 * Example 1:
 *   Input:  intervals = [[1,4],[3,6],[2,8]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  intervals = [[1,4],[2,3]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= intervals.length <= 1000, 0 <= l_i < r_i <= 10^5, all intervals are unique
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> intervals = {{1,4},{3,6},{2,8}};
        int expected = 2;
        check<int>(1, sol.removeCoveredIntervals(intervals), expected);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,4},{2,3}};
        int expected = 1;
        check<int>(2, sol.removeCoveredIntervals(intervals), expected);
    }
    summary();
    return 0;
}
