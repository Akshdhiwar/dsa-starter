/*
 * Minimum Interval to Include Each Query
 * https://leetcode.com/problems/minimum-interval-to-include-each-query/
 * Topic: Intervals  >  Pattern: Advanced Interval Structures
 *
 * Problem:
 *   intervals[i] = [left_i, right_i] is the closed interval of size right_i - left_i + 1. For
 *   each queries[j], find the size of the smallest interval containing queries[j] (left_i <=
 *   queries[j] <= right_i), or -1 if none exists. Return the answers as an array.
 *
 * Example 1:
 *   Input:  intervals = [[1,4],[2,4],[3,6],[4,4]], queries = [2,3,4,5]
 *   Output: [3,3,1,4]
 *
 * Example 2:
 *   Input:  intervals = [[2,3],[2,5],[1,8],[20,25]], queries = [2,19,5,22]
 *   Output: [2,-1,4,6]
 *
 * Constraints:
 *   1 <= intervals.length, queries.length <= 10^5, 1 <= left_i <= right_i <= 10^7, 1 <=
 *   queries[j] <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> intervals = {{1,4},{2,4},{3,6},{4,4}};
        vector<int> queries = {2,3,4,5};
        vector<int> expected = {3,3,1,4};
        check<vector<int>>(1, sol.minInterval(intervals, queries), expected);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{2,3},{2,5},{1,8},{20,25}};
        vector<int> queries = {2,19,5,22};
        vector<int> expected = {2,-1,4,6};
        check<vector<int>>(2, sol.minInterval(intervals, queries), expected);
    }
    summary();
    return 0;
}
