/*
 * Minimum Number of One Bit Operations to Make Integers Zero
 * https://leetcode.com/problems/minimum-one-bit-operations-to-make-integers-zero/
 * Topic: Bit Manipulation  >  Pattern: Advanced Bit Problems
 *
 * Problem:
 *   You may (1) flip the rightmost bit, or (2) flip bit i if bit i-1 is 1 and bits i-2..0 are
 *   all 0. Return the minimum number of operations to transform n into 0.
 *
 * Example 1:
 *   Input:  n = 3
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 6
 *   Output: 4
 *
 * Example 3:
 *   Input:  n = 9
 *   Output: 14
 *
 * Example 4:
 *   Input:  n = 0
 *   Output: 0
 *
 * Constraints:
 *   0 <= n <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumOneBitOperations(int n) {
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
        int expected = 2;
        check<int>(1, sol.minimumOneBitOperations(n), expected);
    }
    {  // Test 2
        int n = 6;
        int expected = 4;
        check<int>(2, sol.minimumOneBitOperations(n), expected);
    }
    {  // Test 3
        int n = 9;
        int expected = 14;
        check<int>(3, sol.minimumOneBitOperations(n), expected);
    }
    {  // Test 4
        int n = 0;
        int expected = 0;
        check<int>(4, sol.minimumOneBitOperations(n), expected);
    }
    summary();
    return 0;
}
