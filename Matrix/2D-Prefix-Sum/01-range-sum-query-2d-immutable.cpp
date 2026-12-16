/*
 * Range Sum Query 2D Immutable
 * https://leetcode.com/problems/range-sum-query-2d-immutable/
 * Topic: Matrix  >  Pattern: 2D Prefix Sum
 *
 * Problem:
 *   Given a 2D matrix, handle multiple queries of: calculate the sum of the elements inside
 *   the rectangle defined by its upper left corner (row1, col1) and lower right corner (row2,
 *   col2). Implement NumMatrix(matrix) and sumRegion(row1, col1, row2, col2); sumRegion must
 *   run in O(1).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= m, n <= 200, -10^4 <= matrix[i][j] <= 10^4, up to 10^4 calls to sumRegion
 */

#include <bits/stdc++.h>
using namespace std;

class NumMatrix {
public:
    NumMatrix(vector<vector<int>>& matrix) {
        // TODO: write your logic here
    }

    int sumRegion(int row1, int col1, int row2, int col2) {
        // TODO: write your logic here
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    vector<vector<int>> m = {{3,0,1,4,2},{5,6,3,2,1},{1,2,0,1,5},{4,1,0,1,7},{1,0,3,0,5}};
    NumMatrix nm(m);
    check<int>(1, nm.sumRegion(2, 1, 4, 3), 8);
    check<int>(2, nm.sumRegion(1, 1, 2, 2), 11);
    check<int>(3, nm.sumRegion(1, 2, 2, 4), 12);
    summary();
    return 0;
}
