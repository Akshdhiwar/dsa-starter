/*
 * Lucky Numbers in a Matrix
 * https://leetcode.com/problems/lucky-numbers-in-a-matrix/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Given an m x n matrix of distinct numbers, return all lucky numbers in any order. A lucky
 *   number is an element that is the minimum in its row and the maximum in its column.
 *
 * Example 1:
 *   Input:  matrix = [[3,7,8],[9,11,13],[15,16,17]]
 *   Output: [15]
 *
 * Example 2:
 *   Input:  matrix = [[1,10,4,2],[9,3,8,7],[15,16,17,12]]
 *   Output: [12]
 *
 * Example 3:
 *   Input:  matrix = [[7,8],[1,2]]
 *   Output: [7]
 *
 * Constraints:
 *   1 <= n, m <= 50, 1 <= matrix[i][j] <= 10^5, all elements distinct
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> matrix = {{3,7,8},{9,11,13},{15,16,17}};
        vector<int> expected = {15};
        check<vector<int>>(1, sol.luckyNumbers(matrix), expected, true);
    }
    {  // Test 2
        vector<vector<int>> matrix = {{1,10,4,2},{9,3,8,7},{15,16,17,12}};
        vector<int> expected = {12};
        check<vector<int>>(2, sol.luckyNumbers(matrix), expected, true);
    }
    {  // Test 3
        vector<vector<int>> matrix = {{7,8},{1,2}};
        vector<int> expected = {7};
        check<vector<int>>(3, sol.luckyNumbers(matrix), expected, true);
    }
    summary();
    return 0;
}
