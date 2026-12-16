/*
 * Longest Happy Prefix
 * https://leetcode.com/problems/longest-happy-prefix/
 * Topic: Strings  >  Pattern: Pattern Matching (KMP / Rabin–Karp)
 *
 * Problem:
 *   A happy prefix is a non-empty prefix that is also a suffix (excluding the whole string
 *   itself). Return the longest happy prefix of s, or an empty string if none exists.
 *
 * Example 1:
 *   Input:  s = "level"
 *   Output: "l"
 *
 * Example 2:
 *   Input:  s = "ababab"
 *   Output: "abab"
 *
 * Example 3:
 *   Input:  s = "abc"
 *   Output: ""
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestPrefix(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "level";
        string expected = "l";
        check<string>(1, sol.longestPrefix(s), expected);
    }
    {  // Test 2
        string s = "ababab";
        string expected = "abab";
        check<string>(2, sol.longestPrefix(s), expected);
    }
    {  // Test 3
        string s = "abc";
        string expected = "";
        check<string>(3, sol.longestPrefix(s), expected);
    }
    summary();
    return 0;
}
