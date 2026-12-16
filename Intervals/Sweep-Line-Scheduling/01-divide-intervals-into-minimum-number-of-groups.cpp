/*
 * Divide Intervals Into Minimum Number of Groups
 * https://leetcode.com/problems/divide-intervals-into-minimum-number-of-groups/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Problem:
 *   Divide the intervals into one or more groups such that each interval is in exactly one
 *   group and no two intervals in the same group intersect (intervals sharing any point
 *   intersect). Return the minimum number of groups.
 *
 * Example 1:
 *   Input:  intervals = [[5,10],[6,8],[1,5],[2,3],[1,10]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  intervals = [[1,3],[5,6],[8,10],[11,13]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= intervals.length <= 10^5, 1 <= left_i <= right_i <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> intervals = {{5,10},{6,8},{1,5},{2,3},{1,10}};
        int expected = 3;
        check<int>(1, sol.minGroups(intervals), expected);
    }
    {  // Test 2
        vector<vector<int>> intervals = {{1,3},{5,6},{8,10},{11,13}};
        int expected = 1;
        check<int>(2, sol.minGroups(intervals), expected);
    }
    summary();
    return 0;
}
