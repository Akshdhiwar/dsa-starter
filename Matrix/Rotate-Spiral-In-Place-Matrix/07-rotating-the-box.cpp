/*
 * Rotating the Box
 * https://leetcode.com/problems/rotating-the-box/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   You are given an m x n matrix of characters boxGrid: '#' is a stone, '*' is a stationary
 *   obstacle, '.' is empty. The box is rotated 90 degrees clockwise, causing some stones to
 *   fall due to gravity (stones fall until they land on an obstacle, another stone, or the
 *   bottom). Obstacles' positions are unaffected. Return an n x m matrix representing the box
 *   after the rotation.
 *
 * Example 1:
 *   Input:  boxGrid = [['#','.','#']]
 *   Output: [['.'],['#'],['#']]
 *
 * Example 2:
 *   Input:  boxGrid = [['#','.','*','.'],['#','#','*','.']]
 *   Output: [['#','.'],['#','#'],['*','*'],['.','.']]
 *
 * Example 3:
 *   Input:  boxGrid =
 *           [['#','#','*','.','*','.'],['#','#','#','*','.','.'],['#','#','#','.','#','.']]
 *   Output: [['.','#','#'],['.','#','#'],['#','#','*'],['#','*','.'],['#','.','*'],['#','.','.']]
 *
 * Constraints:
 *   1 <= m, n <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> boxGrid = {{'#','.','#'}};
        vector<vector<char>> expected = {{'.'},{'#'},{'#'}};
        check<vector<vector<char>>>(1, sol.rotateTheBox(boxGrid), expected);
    }
    {  // Test 2
        vector<vector<char>> boxGrid = {{'#','.','*','.'},{'#','#','*','.'}};
        vector<vector<char>> expected = {{'#','.'},{'#','#'},{'*','*'},{'.','.'}};
        check<vector<vector<char>>>(2, sol.rotateTheBox(boxGrid), expected);
    }
    {  // Test 3
        vector<vector<char>> boxGrid = {{'#','#','*','.','*','.'},{'#','#','#','*','.','.'},{'#','#','#','.','#','.'}};
        vector<vector<char>> expected = {{'.','#','#'},{'.','#','#'},{'#','#','*'},{'#','*','.'},{'#','.','*'},{'#','.','.'}};
        check<vector<vector<char>>>(3, sol.rotateTheBox(boxGrid), expected);
    }
    summary();
    return 0;
}
