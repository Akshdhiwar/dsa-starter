/*
 * Search a 2D Matrix II
 * https://leetcode.com/problems/search-a-2d-matrix-ii/
 * Topic: Binary Search  >  Pattern: Binary Search in 2D
 *
 * Problem:
 *   Search for target in an m x n matrix where every row is sorted ascending left to right and
 *   every column is sorted ascending top to bottom. Return true if target exists.
 *
 * Example 1:
 *   Input:  matrix =
 *           [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]],
 *           target = 5
 *   Output: true
 *
 * Example 2:
 *   Input:  matrix =
 *           [[1,4,7,11,15],[2,5,8,12,19],[3,6,9,16,22],[10,13,14,17,24],[18,21,23,26,30]],
 *           target = 20
 *   Output: false
 *
 * Constraints:
 *   1 <= m, n <= 300
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}};
        int target = 5;
        bool expected = true;
        check<bool>(1, sol.searchMatrix(matrix, target), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}};
        int target = 20;
        bool expected = false;
        check<bool>(2, sol.searchMatrix(matrix, target), expected);
    }
    summary();
    return 0;
}
