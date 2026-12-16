/*
 * Interval List Intersections
 * https://leetcode.com/problems/interval-list-intersections/
 * Topic: Intervals  >  Pattern: Interval Basics
 *
 * Problem:
 *   Two lists of closed intervals, each pairwise disjoint and sorted, are given. Return the
 *   intersection of these two interval lists.
 *
 * Example 1:
 *   Input:  firstList = [[0,2],[5,10],[13,23],[24,25]], secondList =
 *           [[1,5],[8,12],[15,24],[25,26]]
 *   Output: [[1,2],[5,5],[8,10],[15,23],[24,24],[25,25]]
 *
 * Example 2:
 *   Input:  firstList = [[1,3],[5,9]], secondList = []
 *   Output: []
 *
 * Constraints:
 *   0 <= firstList.length, secondList.length <= 1000, 0 <= start_i < end_i <= 10^9, endi <
 *   start_{i+1}
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> firstList = {{0,2},{5,10},{13,23},{24,25}};
        vector<vector<int>> secondList = {{1,5},{8,12},{15,24},{25,26}};
        vector<vector<int>> expected = {{1,2},{5,5},{8,10},{15,23},{24,24},{25,25}};
        check<vector<vector<int>>>(1, sol.intervalIntersection(firstList, secondList), expected);
    }
    {  // Test 2
        vector<vector<int>> firstList = {{1,3},{5,9}};
        vector<vector<int>> secondList = {};
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.intervalIntersection(firstList, secondList), expected);
    }
    summary();
    return 0;
}
