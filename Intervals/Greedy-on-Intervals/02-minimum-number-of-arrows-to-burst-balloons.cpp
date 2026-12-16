/*
 * Minimum Number of Arrows to Burst Balloons
 * https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/
 * Topic: Intervals  >  Pattern: Greedy on Intervals
 *
 * Problem:
 *   Balloons are represented as points[i] = [xstart, xend] (horizontal diameter). An arrow
 *   shot vertically at x bursts every balloon with xstart <= x <= xend. Return the minimum
 *   number of arrows needed to burst all balloons.
 *
 * Example 1:
 *   Input:  points = [[10,16],[2,8],[1,6],[7,12]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  points = [[1,2],[3,4],[5,6],[7,8]]
 *   Output: 4
 *
 * Example 3:
 *   Input:  points = [[1,2],[2,3],[3,4],[4,5]]
 *   Output: 2
 *
 * Constraints:
 *   1 <= points.length <= 10^5, -2^31 <= xstart < xend <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> points = {{10,16},{2,8},{1,6},{7,12}};
        int expected = 2;
        check<int>(1, sol.findMinArrowShots(points), expected);
    }
    {  // Test 2
        vector<vector<int>> points = {{1,2},{3,4},{5,6},{7,8}};
        int expected = 4;
        check<int>(2, sol.findMinArrowShots(points), expected);
    }
    {  // Test 3
        vector<vector<int>> points = {{1,2},{2,3},{3,4},{4,5}};
        int expected = 2;
        check<int>(3, sol.findMinArrowShots(points), expected);
    }
    summary();
    return 0;
}
