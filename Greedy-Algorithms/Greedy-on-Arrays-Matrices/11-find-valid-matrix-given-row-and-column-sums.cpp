/*
 * Find Valid Matrix Given Row and Column Sums
 * https://leetcode.com/problems/find-valid-matrix-given-row-and-column-sums/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   Given rowSum and colSum of a non-negative integer matrix, return any matrix of non-
 *   negative integers of size rowSum.length x colSum.length that satisfies the row and column
 *   sums.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= rowSum.length, colSum.length <= 500, 0 <= rowSum[i], colSum[i] <= 10^8, sum(rowSum)
 *   == sum(colSum)
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> restoreMatrix(vector<int>& rowSum, vector<int>& colSum) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    auto validate = [&](vector<int> r, vector<int> c) {
        vector<vector<int>> m = sol.restoreMatrix(r, c);
        if (m.size() != r.size()) return false;
        vector<long long> rs(r.size(), 0), cs(c.size(), 0);
        for (size_t i = 0; i < m.size(); i++) {
            if (m[i].size() != c.size()) return false;
            for (size_t j = 0; j < c.size(); j++) {
                if (m[i][j] < 0) return false;
                rs[i] += m[i][j]; cs[j] += m[i][j];
            }
        }
        for (size_t i = 0; i < r.size(); i++) if (rs[i] != r[i]) return false;
        for (size_t j = 0; j < c.size(); j++) if (cs[j] != c[j]) return false;
        return true;
    };
    // Any valid matrix is accepted; the checker validates row/column sums.
    check<bool>(1, validate({3,8}, {4,7}), true);
    check<bool>(2, validate({5,7,10}, {8,6,8}), true);
    check<bool>(3, validate({0}, {0}), true);
    summary();
    return 0;
}
