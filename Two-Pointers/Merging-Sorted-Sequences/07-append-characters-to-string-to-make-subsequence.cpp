/*
 * Append Characters to String to Make Subsequence
 * https://leetcode.com/problems/append-characters-to-string-to-make-subsequence/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   Return the minimum number of characters that need to be appended to the end of s so that t
 *   becomes a subsequence of s.
 *
 * Example 1:
 *   Input:  s = "coaching", t = "coding"
 *   Output: 4
 *
 * Example 2:
 *   Input:  s = "abcde", t = "a"
 *   Output: 0
 *
 * Example 3:
 *   Input:  s = "z", t = "abcde"
 *   Output: 5
 *
 * Constraints:
 *   1 <= s.length, t.length <= 10^5, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int appendCharacters(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "coaching";
        string t = "coding";
        int expected = 4;
        check<int>(1, sol.appendCharacters(s, t), expected);
    }
    {  // Test 2
        string s = "abcde";
        string t = "a";
        int expected = 0;
        check<int>(2, sol.appendCharacters(s, t), expected);
    }
    {  // Test 3
        string s = "z";
        string t = "abcde";
        int expected = 5;
        check<int>(3, sol.appendCharacters(s, t), expected);
    }
    summary();
    return 0;
}
