/*
 * Maximum Odd Binary Number
 * https://leetcode.com/problems/maximum-odd-binary-number/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   Given a binary string s containing at least one '1', rearrange its bits to form the
 *   maximum odd binary number and return it (leading zeros allowed).
 *
 * Example 1:
 *   Input:  s = "010"
 *   Output: "001"
 *
 * Example 2:
 *   Input:  s = "0101"
 *   Output: "1001"
 *
 * Example 3:
 *   Input:  s = "1"
 *   Output: "1"
 *
 * Constraints:
 *   1 <= s.length <= 100, s consists of '0' and '1' with at least one '1'
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "010";
        string expected = "001";
        check<string>(1, sol.maximumOddBinaryNumber(s), expected);
    }
    {  // Test 2
        string s = "0101";
        string expected = "1001";
        check<string>(2, sol.maximumOddBinaryNumber(s), expected);
    }
    {  // Test 3
        string s = "1";
        string expected = "1";
        check<string>(3, sol.maximumOddBinaryNumber(s), expected);
    }
    summary();
    return 0;
}
