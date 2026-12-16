/*
 * Find the Punishment Number of an Integer
 * https://leetcode.com/problems/find-the-punishment-number-of-an-integer/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   The punishment number of n is the sum of the squares of all integers i in [1, n] such that
 *   the decimal representation of i*i can be partitioned into contiguous substrings whose
 *   integer values sum to i.
 *
 * Example 1:
 *   Input:  n = 10
 *   Output: 182
 *
 * Example 2:
 *   Input:  n = 37
 *   Output: 1478
 *
 * Constraints:
 *   1 <= n <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int punishmentNumber(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 10;
        int expected = 182;
        check<int>(1, sol.punishmentNumber(n), expected);
    }
    {  // Test 2
        int n = 37;
        int expected = 1478;
        check<int>(2, sol.punishmentNumber(n), expected);
    }
    summary();
    return 0;
}
