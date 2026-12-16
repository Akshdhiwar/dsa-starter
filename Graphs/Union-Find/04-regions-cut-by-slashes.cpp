/*
 * Regions Cut By Slashes
 * https://leetcode.com/problems/regions-cut-by-slashes/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   An n x n grid is made of 1x1 squares, each containing '/', '\\' or a blank space. These
 *   characters divide the square into contiguous regions. Return the number of regions.
 *
 * Example 1:
 *   Input:  grid = [" /","/ "]
 *   Output: 2
 *
 * Example 2:
 *   Input:  grid = [" /","  "]
 *   Output: 1
 *
 * Example 3:
 *   Input:  grid = ["/\\","\\/"]
 *   Output: 5
 *
 * Constraints:
 *   n == grid.length == grid[i].length, 1 <= n <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int regionsBySlashes(vector<string>& grid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> grid = {" /","/ "};
        int expected = 2;
        check<int>(1, sol.regionsBySlashes(grid), expected);
    }
    {  // Test 2
        vector<string> grid = {" /","  "};
        int expected = 1;
        check<int>(2, sol.regionsBySlashes(grid), expected);
    }
    {  // Test 3
        vector<string> grid = {"/\\","\\/"};
        int expected = 5;
        check<int>(3, sol.regionsBySlashes(grid), expected);
    }
    summary();
    return 0;
}
