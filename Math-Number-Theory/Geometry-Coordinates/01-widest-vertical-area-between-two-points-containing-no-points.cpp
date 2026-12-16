/*
 * Wildest Vertical Area Between Two Points Containing No Points
 * https://leetcode.com/problems/widest-vertical-area-between-two-points-containing-no-points/
 * Topic: Math & Number Theory  >  Pattern: Geometry & Coordinates
 *
 * Problem:
 *   Given n points on a 2D plane, return the widest vertical area between two points such that
 *   no points are inside the area. A vertical area is a region of fixed width extending
 *   infinitely along the y-axis. Points on the boundary are not inside.
 *
 * Example 1:
 *   Input:  points = [[8,7],[9,9],[7,4],[9,7]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  points = [[3,1],[9,0],[1,0],[1,4],[5,3],[8,8]]
 *   Output: 3
 *
 * Constraints:
 *   2 <= n <= 10^5, 0 <= xi, yi <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> points = {{8,7},{9,9},{7,4},{9,7}};
        int expected = 1;
        check<int>(1, sol.maxWidthOfVerticalArea(points), expected);
    }
    {  // Test 2
        vector<vector<int>> points = {{3,1},{9,0},{1,0},{1,4},{5,3},{8,8}};
        int expected = 3;
        check<int>(2, sol.maxWidthOfVerticalArea(points), expected);
    }
    summary();
    return 0;
}
