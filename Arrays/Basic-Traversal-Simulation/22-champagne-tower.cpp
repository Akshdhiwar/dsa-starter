/*
 * Champagne Tower
 * https://leetcode.com/problems/champagne-tower/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Glasses are stacked in a pyramid (1 glass in row 0, 2 in row 1, ...). Pour `poured` cups
 *   into the top glass; any excess flows equally to the two glasses below. Return how full the
 *   glass at (query_row, query_glass) is (at most 1).
 *
 * Example 1:
 *   Input:  poured = 1, query_row = 1, query_glass = 1
 *   Output: 0.0
 *
 * Example 2:
 *   Input:  poured = 2, query_row = 1, query_glass = 1
 *   Output: 0.5
 *
 * Example 3:
 *   Input:  poured = 100000009, query_row = 33, query_glass = 17
 *   Output: 1.0
 *
 * Constraints:
 *   0 <= poured <= 10^9, 0 <= query_glass <= query_row < 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int poured = 1;
        int query_row = 1;
        int query_glass = 1;
        double expected = 0.0;
        check<double>(1, sol.champagneTower(poured, query_row, query_glass), expected);
    }
    {  // Test 2
        int poured = 2;
        int query_row = 1;
        int query_glass = 1;
        double expected = 0.5;
        check<double>(2, sol.champagneTower(poured, query_row, query_glass), expected);
    }
    {  // Test 3
        int poured = 100000009;
        int query_row = 33;
        int query_glass = 17;
        double expected = 1.0;
        check<double>(3, sol.champagneTower(poured, query_row, query_glass), expected);
    }
    summary();
    return 0;
}
