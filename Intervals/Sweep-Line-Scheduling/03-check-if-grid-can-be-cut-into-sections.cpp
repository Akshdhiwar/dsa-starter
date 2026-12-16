/*
 * Check if Grid can be Cut into Sections
 * https://leetcode.com/problems/check-if-grid-can-be-cut-into-sections/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Problem:
 *   An n x n grid contains non-overlapping rectangles rectangles[i] = [startx, starty, endx,
 *   endy]. Decide whether it is possible to make either two horizontal or two vertical cuts
 *   such that each of the three resulting sections contains at least one rectangle and every
 *   rectangle lies entirely in one section.
 *
 * Example 1:
 *   Input:  n = 5, rectangles = [[1,0,5,2],[0,2,2,4],[3,2,5,3],[0,4,4,5]]
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 4, rectangles = [[0,0,1,1],[2,0,3,4],[0,2,2,3],[3,0,4,3]]
 *   Output: true
 *
 * Example 3:
 *   Input:  n = 4, rectangles = [[0,2,2,4],[1,0,3,2],[2,2,3,4],[3,0,4,2],[3,2,4,4]]
 *   Output: false
 *
 * Constraints:
 *   3 <= n <= 10^9, 3 <= rectangles.length <= 10^5, 0 <= rectangles[i][0] < rectangles[i][2]
 *   <= n, 0 <= rectangles[i][1] < rectangles[i][3] <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidCuts(int n, vector<vector<int>>& rectangles) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        vector<vector<int>> rectangles = {{1,0,5,2},{0,2,2,4},{3,2,5,3},{0,4,4,5}};
        bool expected = true;
        check<bool>(1, sol.checkValidCuts(n, rectangles), expected);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> rectangles = {{0,0,1,1},{2,0,3,4},{0,2,2,3},{3,0,4,3}};
        bool expected = true;
        check<bool>(2, sol.checkValidCuts(n, rectangles), expected);
    }
    {  // Test 3
        int n = 4;
        vector<vector<int>> rectangles = {{0,2,2,4},{1,0,3,2},{2,2,3,4},{3,0,4,2},{3,2,4,4}};
        bool expected = false;
        check<bool>(3, sol.checkValidCuts(n, rectangles), expected);
    }
    summary();
    return 0;
}
