/*
 * Spiral Matrix II
 * https://leetcode.com/problems/spiral-matrix-ii/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   Given a positive integer n, generate an n x n matrix filled with elements from 1 to n^2 in
 *   spiral order.
 *
 * Example 1:
 *   Input:  n = 3
 *   Output: [[1,2,3],[8,9,4],[7,6,5]]
 *
 * Example 2:
 *   Input:  n = 1
 *   Output: [[1]]
 *
 * Constraints:
 *   1 <= n <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        vector<vector<int>> expected = {{1,2,3},{8,9,4},{7,6,5}};
        check<vector<vector<int>>>(1, sol.generateMatrix(n), expected);
    }
    {  // Test 2
        int n = 1;
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, sol.generateMatrix(n), expected);
    }
    summary();
    return 0;
}
