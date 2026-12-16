/*
 * Minimum Window Substring
 * https://leetcode.com/problems/minimum-window-substring/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Return the minimum window substring of s such that every character in t (including
 *   duplicates) is included in the window. If there is no such substring, return the empty
 *   string.
 *
 * Example 1:
 *   Input:  s = "ADOBECODEBANC", t = "ABC"
 *   Output: "BANC"
 *
 * Example 2:
 *   Input:  s = "a", t = "a"
 *   Output: "a"
 *
 * Example 3:
 *   Input:  s = "a", t = "aa"
 *   Output: ""
 *
 * Constraints:
 *   1 <= s.length, t.length <= 10^5, English letters only. The answer is unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "ADOBECODEBANC";
        string t = "ABC";
        string expected = "BANC";
        check<string>(1, sol.minWindow(s, t), expected);
    }
    {  // Test 2
        string s = "a";
        string t = "a";
        string expected = "a";
        check<string>(2, sol.minWindow(s, t), expected);
    }
    {  // Test 3
        string s = "a";
        string t = "aa";
        string expected = "";
        check<string>(3, sol.minWindow(s, t), expected);
    }
    summary();
    return 0;
}
