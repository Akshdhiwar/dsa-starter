/*
 * Number of 1 Bits
 * https://leetcode.com/problems/number-of-1-bits/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Return the number of set bits ('1's) in the binary representation of the positive integer
 *   n.
 *
 * Example 1:
 *   Input:  n = 11
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 128
 *   Output: 1
 *
 * Example 3:
 *   Input:  n = 2147483645
 *   Output: 30
 *
 * Constraints:
 *   1 <= n <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int hammingWeight(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 11;
        int expected = 3;
        check<int>(1, sol.hammingWeight(n), expected);
    }
    {  // Test 2
        int n = 128;
        int expected = 1;
        check<int>(2, sol.hammingWeight(n), expected);
    }
    {  // Test 3
        int n = 2147483645;
        int expected = 30;
        check<int>(3, sol.hammingWeight(n), expected);
    }
    summary();
    return 0;
}
