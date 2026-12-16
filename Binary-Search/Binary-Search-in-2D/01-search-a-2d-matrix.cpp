/*
 * Search a 2D Matrix
 * https://leetcode.com/problems/search-a-2d-matrix/
 * Topic: Binary Search  >  Pattern: Binary Search in 2D
 *
 * Problem:
 *   An m x n matrix has each row sorted ascending and the first integer of each row greater
 *   than the last integer of the previous row. Return true if target is in the matrix. Solve
 *   in O(log(m*n)).
 *
 * Example 1:
 *   Input:  matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 3
 *   Output: true
 *
 * Example 2:
 *   Input:  matrix = [[1,3,5,7],[10,11,16,20],[23,30,34,60]], target = 13
 *   Output: false
 *
 * Example 3:
 *   Input:  matrix = [[1]], target = 1
 *   Output: true
 *
 * Constraints:
 *   1 <= m, n <= 100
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
        vector<vector<int>> matrix = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
        int target = 3;
        bool expected = true;
        check<bool>(1, sol.searchMatrix(matrix, target), expected);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,3,5,7},{10,11,16,20},{23,30,34,60}};
        int target = 13;
        bool expected = false;
        check<bool>(2, sol.searchMatrix(matrix, target), expected);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{1}};
        int target = 1;
        bool expected = true;
        check<bool>(3, sol.searchMatrix(matrix, target), expected);
    }
    summary();
    return 0;
}
