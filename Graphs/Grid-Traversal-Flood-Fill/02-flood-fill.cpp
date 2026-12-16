/*
 * Flood Fill
 * https://leetcode.com/problems/flood-fill/
 * Topic: Graphs  >  Pattern: Grid Traversal (Flood Fill)
 *
 * Problem:
 *   image[i][j] is a pixel value. Starting at pixel (sr, sc), recolor it and all
 *   4-directionally connected pixels of the same original color to `color`. Return the
 *   modified image.
 *
 * Example 1:
 *   Input:  image = [[1,1,1],[1,1,0],[1,0,1]], sr = 1, sc = 1, color = 2
 *   Output: [[2,2,2],[2,2,0],[2,0,1]]
 *
 * Example 2:
 *   Input:  image = [[0,0,0],[0,0,0]], sr = 0, sc = 0, color = 0
 *   Output: [[0,0,0],[0,0,0]]
 *
 * Example 3:
 *   Input:  image = [[0,0,0],[0,1,1]], sr = 1, sc = 1, color = 1
 *   Output: [[0,0,0],[0,1,1]]
 *
 * Constraints:
 *   1 <= m, n <= 50, 0 <= image[i][j], color < 2^16.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> image = {{1,1,1},{1,1,0},{1,0,1}};
        int sr = 1;
        int sc = 1;
        int color = 2;
        vector<vector<int>> expected = {{2,2,2},{2,2,0},{2,0,1}};
        check<vector<vector<int>>>(1, sol.floodFill(image, sr, sc, color), expected);
    }
    {  // Test 2
        vector<vector<int>> image = {{0,0,0},{0,0,0}};
        int sr = 0;
        int sc = 0;
        int color = 0;
        vector<vector<int>> expected = {{0,0,0},{0,0,0}};
        check<vector<vector<int>>>(2, sol.floodFill(image, sr, sc, color), expected);
    }
    {  // Test 3
        vector<vector<int>> image = {{0,0,0},{0,1,1}};
        int sr = 1;
        int sc = 1;
        int color = 1;
        vector<vector<int>> expected = {{0,0,0},{0,1,1}};
        check<vector<vector<int>>>(3, sol.floodFill(image, sr, sc, color), expected);
    }
    summary();
    return 0;
}
