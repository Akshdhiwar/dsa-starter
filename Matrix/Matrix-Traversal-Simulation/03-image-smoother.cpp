/*
 * Image Smoother
 * https://leetcode.com/problems/image-smoother/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   An image smoother is a 3x3 filter that smooths each cell by setting it to the average
 *   (rounded down) of the cell and the up to 8 surrounding cells. Cells outside the image are
 *   ignored. Given an m x n image img, return the image after applying the smoother to each
 *   cell.
 *
 * Example 1:
 *   Input:  img = [[1,1,1],[1,0,1],[1,1,1]]
 *   Output: [[0,0,0],[0,0,0],[0,0,0]]
 *
 * Example 2:
 *   Input:  img = [[100,200,100],[200,50,200],[100,200,100]]
 *   Output: [[137,141,137],[141,138,141],[137,141,137]]
 *
 * Constraints:
 *   1 <= m, n <= 200, 0 <= img[i][j] <= 255
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> img = {{1,1,1},{1,0,1},{1,1,1}};
        vector<vector<int>> expected = {{0,0,0},{0,0,0},{0,0,0}};
        check<vector<vector<int>>>(1, sol.imageSmoother(img), expected);
    }
    {  // Test 2
        vector<vector<int>> img = {{100,200,100},{200,50,200},{100,200,100}};
        vector<vector<int>> expected = {{137,141,137},{141,138,141},{137,141,137}};
        check<vector<vector<int>>>(2, sol.imageSmoother(img), expected);
    }
    summary();
    return 0;
}
