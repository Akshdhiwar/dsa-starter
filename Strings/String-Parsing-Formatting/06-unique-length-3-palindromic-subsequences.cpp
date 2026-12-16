/*
 * Unique Length 3 Palindromic Subsequences
 * https://leetcode.com/problems/unique-length-3-palindromic-subsequences/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Return the number of unique palindromic subsequences of length 3 in s (distinct strings,
 *   not distinct index sets).
 *
 * Example 1:
 *   Input:  s = "aabca"
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "adc"
 *   Output: 0
 *
 * Example 3:
 *   Input:  s = "bbcbaba"
 *   Output: 4
 *
 * Constraints:
 *   3 <= s.length <= 10^5, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPalindromicSubsequence(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aabca";
        int expected = 3;
        check<int>(1, sol.countPalindromicSubsequence(s), expected);
    }
    {  // Test 2
        string s = "adc";
        int expected = 0;
        check<int>(2, sol.countPalindromicSubsequence(s), expected);
    }
    {  // Test 3
        string s = "bbcbaba";
        int expected = 4;
        check<int>(3, sol.countPalindromicSubsequence(s), expected);
    }
    summary();
    return 0;
}
