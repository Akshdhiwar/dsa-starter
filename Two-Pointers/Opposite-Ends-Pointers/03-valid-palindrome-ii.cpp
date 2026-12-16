/*
 * Valid Palindrome II
 * https://leetcode.com/problems/valid-palindrome-ii/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Return true if s can be a palindrome after deleting at most one character from it.
 *
 * Example 1:
 *   Input:  s = "aba"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "abca"
 *   Output: true
 *
 * Example 3:
 *   Input:  s = "abc"
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length <= 10^5, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aba";
        bool expected = true;
        check<bool>(1, sol.validPalindrome(s), expected);
    }
    {  // Test 2
        string s = "abca";
        bool expected = true;
        check<bool>(2, sol.validPalindrome(s), expected);
    }
    {  // Test 3
        string s = "abc";
        bool expected = false;
        check<bool>(3, sol.validPalindrome(s), expected);
    }
    summary();
    return 0;
}
