/*
 * Maximum Points on a Line
 * https://leetcode.com/problems/max-points-on-a-line/
 * Topic: Math & Number Theory  >  Pattern: Geometry & Coordinates
 *
 * Problem:
 *   Given an array of points where points[i] = [xi, yi] represents a point on the X-Y plane,
 *   return the maximum number of points that lie on the same straight line.
 *
 * Example 1:
 *   Input:  points = [[1,1],[2,2],[3,3]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  points = [[1,1],[3,2],[5,3],[4,1],[2,3],[1,4]]
 *   Output: 4
 *
 * Constraints:
 *   1 <= points.length <= 300, -10^4 <= xi, yi <= 10^4, all points unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> points = {{1,1},{2,2},{3,3}};
        int expected = 3;
        check<int>(1, sol.maxPoints(points), expected);
    }
    {  // Test 2
        vector<vector<int>> points = {{1,1},{3,2},{5,3},{4,1},{2,3},{1,4}};
        int expected = 4;
        check<int>(2, sol.maxPoints(points), expected);
    }
    summary();
    return 0;
}
