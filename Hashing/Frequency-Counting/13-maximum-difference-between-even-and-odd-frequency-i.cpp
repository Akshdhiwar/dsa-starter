/*
 * Maximum Difference Between Even and Odd Frequency I
 * https://leetcode.com/problems/maximum-difference-between-even-and-odd-frequency-i/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   You are given a string s of lowercase letters. Return the maximum difference diff =
 *   freq(a1) - freq(a2) where a1 is a character with odd frequency and a2 is a character with
 *   even frequency in s.
 *
 * Example 1:
 *   Input:  s = "aaaaabbc"
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "abcabcab"
 *   Output: 1
 *
 * Constraints:
 *   3 <= s.length <= 100; s has at least one character with odd frequency and one with even
 *   frequency.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDifference(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aaaaabbc";
        int expected = 3;
        check<int>(1, sol.maxDifference(s), expected);
    }
    {  // Test 2
        string s = "abcabcab";
        int expected = 1;
        check<int>(2, sol.maxDifference(s), expected);
    }
    summary();
    return 0;
}
