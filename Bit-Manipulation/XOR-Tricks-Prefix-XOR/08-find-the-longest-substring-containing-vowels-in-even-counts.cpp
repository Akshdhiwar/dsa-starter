/*
 * Find the Longest Substring Containing Vowels in Even Counts
 * https://leetcode.com/problems/find-the-longest-substring-containing-vowels-in-even-counts/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   Return the size of the longest substring in which each vowel ('a', 'e', 'i', 'o', 'u')
 *   appears an even number of times.
 *
 * Example 1:
 *   Input:  s = "eleetminicoworoep"
 *   Output: 13
 *
 * Example 2:
 *   Input:  s = "leetcodeisgreat"
 *   Output: 5
 *
 * Example 3:
 *   Input:  s = "bcbcbc"
 *   Output: 6
 *
 * Constraints:
 *   1 <= s.length <= 5*10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTheLongestSubstring(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "eleetminicoworoep";
        int expected = 13;
        check<int>(1, sol.findTheLongestSubstring(s), expected);
    }
    {  // Test 2
        string s = "leetcodeisgreat";
        int expected = 5;
        check<int>(2, sol.findTheLongestSubstring(s), expected);
    }
    {  // Test 3
        string s = "bcbcbc";
        int expected = 6;
        check<int>(3, sol.findTheLongestSubstring(s), expected);
    }
    summary();
    return 0;
}
