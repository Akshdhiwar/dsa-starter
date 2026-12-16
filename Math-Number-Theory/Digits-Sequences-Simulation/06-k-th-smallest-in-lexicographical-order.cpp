/*
 * K-th Smallest in Lexicographical Order
 * https://leetcode.com/problems/k-th-smallest-in-lexicographical-order/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Problem:
 *   Given integers n and k, return the k-th lexicographically smallest integer in the range
 *   [1, n].
 *
 * Example 1:
 *   Input:  n = 13, k = 2
 *   Output: 10
 *
 * Example 2:
 *   Input:  n = 1, k = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= k <= n <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthNumber(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 13;
        int k = 2;
        int expected = 10;
        check<int>(1, sol.findKthNumber(n, k), expected);
    }
    {  // Test 2
        int n = 1;
        int k = 1;
        int expected = 1;
        check<int>(2, sol.findKthNumber(n, k), expected);
    }
    summary();
    return 0;
}
