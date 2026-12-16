/*
 * Min Cost to Connect All Points
 * https://leetcode.com/problems/min-cost-to-connect-all-points/
 * Topic: Graphs  >  Pattern: Minimum Spanning Tree
 *
 * Problem:
 *   Given points on a 2D plane, the cost to connect two points is their Manhattan distance.
 *   Return the minimum cost to connect all points so there is exactly one simple path between
 *   any two.
 *
 * Example 1:
 *   Input:  points = [[0,0],[2,2],[3,10],[5,2],[7,0]]
 *   Output: 20
 *
 * Example 2:
 *   Input:  points = [[3,12],[-2,5],[-4,1]]
 *   Output: 18
 *
 * Example 3:
 *   Input:  points = [[0,0]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= points.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> points = {{0,0},{2,2},{3,10},{5,2},{7,0}};
        int expected = 20;
        check<int>(1, sol.minCostConnectPoints(points), expected);
    }
    {  // Test 2
        vector<vector<int>> points = {{3,12},{-2,5},{-4,1}};
        int expected = 18;
        check<int>(2, sol.minCostConnectPoints(points), expected);
    }
    {  // Test 3
        vector<vector<int>> points = {{0,0}};
        int expected = 0;
        check<int>(3, sol.minCostConnectPoints(points), expected);
    }
    summary();
    return 0;
}
