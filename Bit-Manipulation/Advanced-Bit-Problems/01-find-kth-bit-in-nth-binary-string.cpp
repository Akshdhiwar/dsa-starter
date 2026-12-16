/*
 * Find Kth Bit in Nth Binary String
 * https://leetcode.com/problems/find-kth-bit-in-nth-binary-string/
 * Topic: Bit Manipulation  >  Pattern: Advanced Bit Problems
 *
 * Problem:
 *   S1 = "0" and Si = Si-1 + "1" + reverse(invert(Si-1)). Return the k-th bit (1-indexed) of
 *   Sn.
 *
 * Example 1:
 *   Input:  n = 3, k = 1
 *   Output: '0'
 *
 * Example 2:
 *   Input:  n = 4, k = 11
 *   Output: '1'
 *
 * Example 3:
 *   Input:  n = 1, k = 1
 *   Output: '0'
 *
 * Constraints:
 *   1 <= n <= 20, 1 <= k <= 2^n - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    char findKthBit(int n, int k) {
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
        int k = 1;
        char expected = '0';
        check<char>(1, sol.findKthBit(n, k), expected);
    }
    {  // Test 2
        int n = 4;
        int k = 11;
        char expected = '1';
        check<char>(2, sol.findKthBit(n, k), expected);
    }
    {  // Test 3
        int n = 1;
        int k = 1;
        char expected = '0';
        check<char>(3, sol.findKthBit(n, k), expected);
    }
    summary();
    return 0;
}
