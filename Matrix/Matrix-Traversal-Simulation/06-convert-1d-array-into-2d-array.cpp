/*
 * Convert 1D Array Into 2D Array
 * https://leetcode.com/problems/convert-1d-array-into-2d-array/
 * Topic: Matrix  >  Pattern: Matrix Traversal & Simulation
 *
 * Problem:
 *   Given a 0-indexed 1D array original and two integers m and n, create an m x n 2D array
 *   using the elements of original in row-major order. Return the 2D array, or an empty 2D
 *   array if it is impossible (original.length != m * n).
 *
 * Example 1:
 *   Input:  original = [1,2,3,4], m = 2, n = 2
 *   Output: [[1,2],[3,4]]
 *
 * Example 2:
 *   Input:  original = [1,2,3], m = 1, n = 3
 *   Output: [[1,2,3]]
 *
 * Example 3:
 *   Input:  original = [1,2], m = 1, n = 1
 *   Output: []
 *
 * Constraints:
 *   1 <= original.length <= 5*10^4, 1 <= original[i] <= 10^5, 1 <= m, n <= 4*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> original = {1,2,3,4};
        int m = 2;
        int n = 2;
        vector<vector<int>> expected = {{1,2},{3,4}};
        check<vector<vector<int>>>(1, sol.construct2DArray(original, m, n), expected);
    }
    {  // Test 2
        vector<int> original = {1,2,3};
        int m = 1;
        int n = 3;
        vector<vector<int>> expected = {{1,2,3}};
        check<vector<vector<int>>>(2, sol.construct2DArray(original, m, n), expected);
    }
    {  // Test 3
        vector<int> original = {1,2};
        int m = 1;
        int n = 1;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.construct2DArray(original, m, n), expected);
    }
    summary();
    return 0;
}
