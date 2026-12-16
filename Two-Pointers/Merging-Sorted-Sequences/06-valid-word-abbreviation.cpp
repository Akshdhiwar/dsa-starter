/*
 * Valid Word Abbreviation
 * https://leetcode.com/problems/valid-word-abbreviation/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   A string can be abbreviated by replacing non-adjacent, non-empty substrings with their
 *   lengths (no leading zeros in the numbers). Return true if abbr is a valid abbreviation of
 *   word.
 *
 * Example 1:
 *   Input:  word = "internationalization", abbr = "i12iz4n"
 *   Output: true
 *
 * Example 2:
 *   Input:  word = "apple", abbr = "a2e"
 *   Output: false
 *
 * Example 3:
 *   Input:  word = "substitution", abbr = "s010n"
 *   Output: false
 *
 * Example 4:
 *   Input:  word = "a", abbr = "1"
 *   Output: true
 *
 * Constraints:
 *   1 <= word.length <= 20, 1 <= abbr.length <= 10, word is lowercase letters, abbr is
 *   lowercase letters and digits.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validWordAbbreviation(string word, string abbr) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string word = "internationalization";
        string abbr = "i12iz4n";
        bool expected = true;
        check<bool>(1, sol.validWordAbbreviation(word, abbr), expected);
    }
    {  // Test 2
        string word = "apple";
        string abbr = "a2e";
        bool expected = false;
        check<bool>(2, sol.validWordAbbreviation(word, abbr), expected);
    }
    {  // Test 3
        string word = "substitution";
        string abbr = "s010n";
        bool expected = false;
        check<bool>(3, sol.validWordAbbreviation(word, abbr), expected);
    }
    {  // Test 4
        string word = "a";
        string abbr = "1";
        bool expected = true;
        check<bool>(4, sol.validWordAbbreviation(word, abbr), expected);
    }
    summary();
    return 0;
}
