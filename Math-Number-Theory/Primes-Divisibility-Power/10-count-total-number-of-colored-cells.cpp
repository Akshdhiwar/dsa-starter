/*
 * Count Total Number of Colored Cells
 * https://leetcode.com/problems/count-total-number-of-colored-cells/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   On an infinite grid, at minute 1 color one cell; each following minute color every
 *   uncolored cell adjacent to a colored cell. Return the number of colored cells at the end
 *   of n minutes.
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 2
 *   Output: 5
 *
 * Example 3:
 *   Input:  n = 3
 *   Output: 13
 *
 * Constraints:
 *   1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long coloredCells(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 1;
        long long expected = 1;
        check<long long>(1, sol.coloredCells(n), expected);
    }
    {  // Test 2
        int n = 2;
        long long expected = 5;
        check<long long>(2, sol.coloredCells(n), expected);
    }
    {  // Test 3
        int n = 3;
        long long expected = 13;
        check<long long>(3, sol.coloredCells(n), expected);
    }
    summary();
    return 0;
}
