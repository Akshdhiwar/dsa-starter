/*
 * Shortest Palindrome
 * https://leetcode.com/problems/shortest-palindrome/
 * Topic: Strings  >  Pattern: Pattern Matching (KMP / Rabin–Karp)
 *
 * Problem:
 *   You may add characters in front of s to make it a palindrome. Return the shortest
 *   palindrome you can find by performing this transformation.
 *
 * Example 1:
 *   Input:  s = "aacecaaa"
 *   Output: "aaacecaaa"
 *
 * Example 2:
 *   Input:  s = "abcd"
 *   Output: "dcbabcd"
 *
 * Constraints:
 *   0 <= s.length <= 5 * 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string shortestPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aacecaaa";
        string expected = "aaacecaaa";
        check<string>(1, sol.shortestPalindrome(s), expected);
    }
    {  // Test 2
        string s = "abcd";
        string expected = "dcbabcd";
        check<string>(2, sol.shortestPalindrome(s), expected);
    }
    summary();
    return 0;
}
