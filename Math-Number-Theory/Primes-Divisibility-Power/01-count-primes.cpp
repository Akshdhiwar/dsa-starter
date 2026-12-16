/*
 * Count Primes
 * https://leetcode.com/problems/count-primes/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Given an integer n, return the number of prime numbers that are strictly less than n.
 *
 * Example 1:
 *   Input:  n = 10
 *   Output: 4
 *
 * Example 2:
 *   Input:  n = 0
 *   Output: 0
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: 0
 *
 * Constraints:
 *   0 <= n <= 5 * 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPrimes(int n) {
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
        int expected = 4;
        check<int>(1, sol.countPrimes(n), expected);
    }
    {  // Test 2
        int n = 0;
        int expected = 0;
        check<int>(2, sol.countPrimes(n), expected);
    }
    {  // Test 3
        int n = 1;
        int expected = 0;
        check<int>(3, sol.countPrimes(n), expected);
    }
    summary();
    return 0;
}
