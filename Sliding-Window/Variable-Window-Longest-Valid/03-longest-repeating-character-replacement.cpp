/*
 * Longest Repeating Character Replacement
 * https://leetcode.com/problems/longest-repeating-character-replacement/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   You may choose any character of s and change it to any other uppercase English letter at
 *   most k times. Return the length of the longest substring containing the same letter after
 *   performing the operations.
 *
 * Example 1:
 *   Input:  s = "ABAB", k = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  s = "AABABBA", k = 1
 *   Output: 4
 *
 * Constraints:
 *   1 <= s.length <= 10^5, 0 <= k <= s.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "ABAB";
        int k = 2;
        int expected = 4;
        check<int>(1, sol.characterReplacement(s, k), expected);
    }
    {  // Test 2
        string s = "AABABBA";
        int k = 1;
        int expected = 4;
        check<int>(2, sol.characterReplacement(s, k), expected);
    }
    summary();
    return 0;
}
