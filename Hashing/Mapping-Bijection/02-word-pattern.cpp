/*
 * Word Pattern
 * https://leetcode.com/problems/word-pattern/
 * Topic: Hashing  >  Pattern: Mapping & Bijection
 *
 * Problem:
 *   Given a pattern and a string s, find if s follows the same pattern, i.e. there is a
 *   bijection between a letter in pattern and a non-empty word in s.
 *
 * Example 1:
 *   Input:  pattern = "abba", s = "dog cat cat dog"
 *   Output: true
 *
 * Example 2:
 *   Input:  pattern = "abba", s = "dog cat cat fish"
 *   Output: false
 *
 * Example 3:
 *   Input:  pattern = "aaaa", s = "dog cat cat dog"
 *   Output: false
 *
 * Constraints:
 *   1 <= pattern.length <= 300, 1 <= s.length <= 3000, s contains lowercase letters and single
 *   spaces, no leading/trailing spaces.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string pattern = "abba";
        string s = "dog cat cat dog";
        bool expected = true;
        check<bool>(1, sol.wordPattern(pattern, s), expected);
    }
    {  // Test 2
        string pattern = "abba";
        string s = "dog cat cat fish";
        bool expected = false;
        check<bool>(2, sol.wordPattern(pattern, s), expected);
    }
    {  // Test 3
        string pattern = "aaaa";
        string s = "dog cat cat dog";
        bool expected = false;
        check<bool>(3, sol.wordPattern(pattern, s), expected);
    }
    summary();
    return 0;
}
