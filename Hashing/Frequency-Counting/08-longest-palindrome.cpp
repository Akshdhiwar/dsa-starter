/*
 * Longest Palindrome
 * https://leetcode.com/problems/longest-palindrome/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string s which consists of lowercase or uppercase letters, return the length of
 *   the longest palindrome that can be built with those letters. Letters are case sensitive.
 *
 * Example 1:
 *   Input:  s = "abccccdd"
 *   Output: 7
 *
 * Example 2:
 *   Input:  s = "a"
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = "bb"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abccccdd";
        int expected = 7;
        check<int>(1, sol.longestPalindrome(s), expected);
    }
    {  // Test 2
        string s = "a";
        int expected = 1;
        check<int>(2, sol.longestPalindrome(s), expected);
    }
    {  // Test 3
        string s = "bb";
        int expected = 2;
        check<int>(3, sol.longestPalindrome(s), expected);
    }
    summary();
    return 0;
}
