/*
 * Reverse Bits
 * https://leetcode.com/problems/reverse-bits/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   Reverse the bits of a given 32-bit unsigned integer.
 *
 * Example 1:
 *   Input:  n = 43261596
 *   Output: 964176192
 *
 * Example 2:
 *   Input:  n = 4294967293
 *   Output: 3221225471
 *
 * Constraints:
 *   the input is a binary string of length 32
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        uint32_t n = 43261596;
        uint32_t expected = 964176192;
        check<uint32_t>(1, sol.reverseBits(n), expected);
    }
    {  // Test 2
        uint32_t n = 4294967293;
        uint32_t expected = 3221225471;
        check<uint32_t>(2, sol.reverseBits(n), expected);
    }
    summary();
    return 0;
}
