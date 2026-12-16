/*
 * Minimum Bit Flips to Convert Number
 * https://leetcode.com/problems/minimum-bit-flips-to-convert-number/
 * Topic: Bit Manipulation  >  Pattern: Bit Basics
 *
 * Problem:
 *   A bit flip changes a single bit of a number. Return the minimum number of bit flips to
 *   convert start to goal.
 *
 * Example 1:
 *   Input:  start = 10, goal = 7
 *   Output: 3
 *
 * Example 2:
 *   Input:  start = 3, goal = 4
 *   Output: 3
 *
 * Constraints:
 *   0 <= start, goal <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minBitFlips(int start, int goal) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int start = 10;
        int goal = 7;
        int expected = 3;
        check<int>(1, sol.minBitFlips(start, goal), expected);
    }
    {  // Test 2
        int start = 3;
        int goal = 4;
        int expected = 3;
        check<int>(2, sol.minBitFlips(start, goal), expected);
    }
    summary();
    return 0;
}
