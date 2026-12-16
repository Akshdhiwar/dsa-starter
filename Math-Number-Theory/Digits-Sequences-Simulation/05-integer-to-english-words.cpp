/*
 * Integer to English Words
 * https://leetcode.com/problems/integer-to-english-words/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Problem:
 *   Convert a non-negative integer num to its English words representation.
 *
 * Example 1:
 *   Input:  num = 123
 *   Output: "One Hundred Twenty Three"
 *
 * Example 2:
 *   Input:  num = 12345
 *   Output: "Twelve Thousand Three Hundred Forty Five"
 *
 * Example 3:
 *   Input:  num = 1234567
 *   Output: "One Million Two Hundred Thirty Four Thousand Five Hundred Sixty Seven"
 *
 * Example 4:
 *   Input:  num = 0
 *   Output: "Zero"
 *
 * Constraints:
 *   0 <= num <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string numberToWords(int num) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int num = 123;
        string expected = "One Hundred Twenty Three";
        check<string>(1, sol.numberToWords(num), expected);
    }
    {  // Test 2
        int num = 12345;
        string expected = "Twelve Thousand Three Hundred Forty Five";
        check<string>(2, sol.numberToWords(num), expected);
    }
    {  // Test 3
        int num = 1234567;
        string expected = "One Million Two Hundred Thirty Four Thousand Five Hundred Sixty Seven";
        check<string>(3, sol.numberToWords(num), expected);
    }
    {  // Test 4
        int num = 0;
        string expected = "Zero";
        check<string>(4, sol.numberToWords(num), expected);
    }
    summary();
    return 0;
}
