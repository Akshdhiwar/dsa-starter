/*
 * Distribute Candies Among Children II
 * https://leetcode.com/problems/distribute-candies-among-children-ii/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Return the total number of ways to distribute n candies among 3 children such that no
 *   child gets more than limit candies.
 *
 * Example 1:
 *   Input:  n = 5, limit = 2
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 3, limit = 3
 *   Output: 10
 *
 * Constraints:
 *   1 <= n <= 10^6, 1 <= limit <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long distributeCandies(int n, int limit) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        int limit = 2;
        long long expected = 3;
        check<long long>(1, sol.distributeCandies(n, limit), expected);
    }
    {  // Test 2
        int n = 3;
        int limit = 3;
        long long expected = 10;
        check<long long>(2, sol.distributeCandies(n, limit), expected);
    }
    summary();
    return 0;
}
