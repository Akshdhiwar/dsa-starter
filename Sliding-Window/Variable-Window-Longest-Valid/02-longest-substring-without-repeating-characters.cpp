/*
 * Longest Substring Without Repeating Characters
 * https://leetcode.com/problems/longest-substring-without-repeating-characters/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   Given a string s, find the length of the longest substring without repeating characters.
 *
 * Example 1:
 *   Input:  s = "abcabcbb"
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "bbbbb"
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = "pwwkew"
 *   Output: 3
 *
 * Example 4:
 *   Input:  s = ""
 *   Output: 0
 *
 * Constraints:
 *   0 <= s.length <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abcabcbb";
        int expected = 3;
        check<int>(1, sol.lengthOfLongestSubstring(s), expected);
    }
    {  // Test 2
        string s = "bbbbb";
        int expected = 1;
        check<int>(2, sol.lengthOfLongestSubstring(s), expected);
    }
    {  // Test 3
        string s = "pwwkew";
        int expected = 3;
        check<int>(3, sol.lengthOfLongestSubstring(s), expected);
    }
    {  // Test 4
        string s = "";
        int expected = 0;
        check<int>(4, sol.lengthOfLongestSubstring(s), expected);
    }
    summary();
    return 0;
}
