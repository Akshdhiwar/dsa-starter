/*
 * Count Good Numbers
 * https://leetcode.com/problems/count-good-numbers/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   A digit string is good if digits at even indices are even and digits at odd indices are
 *   prime (2, 3, 5, 7). Return the number of good digit strings of length n, modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: 5
 *
 * Example 2:
 *   Input:  n = 4
 *   Output: 400
 *
 * Example 3:
 *   Input:  n = 50
 *   Output: 564908303
 *
 * Constraints:
 *   1 <= n <= 10^15
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countGoodNumbers(long long n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        long long n = 1;
        int expected = 5;
        check<int>(1, sol.countGoodNumbers(n), expected);
    }
    {  // Test 2
        long long n = 4;
        int expected = 400;
        check<int>(2, sol.countGoodNumbers(n), expected);
    }
    {  // Test 3
        long long n = 50;
        int expected = 564908303;
        check<int>(3, sol.countGoodNumbers(n), expected);
    }
    summary();
    return 0;
}
