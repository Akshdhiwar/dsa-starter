/*
 * Maximum Number of Vowels in a Substring of Given Length
 * https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Return the maximum number of vowel letters (a, e, i, o, u) in any substring of s with
 *   length k.
 *
 * Example 1:
 *   Input:  s = "abciiidef", k = 3
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "aeiou", k = 2
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "leetcode", k = 3
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 10^5, s consists of lowercase English letters, 1 <= k <= s.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxVowels(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abciiidef";
        int k = 3;
        int expected = 3;
        check<int>(1, sol.maxVowels(s, k), expected);
    }
    {  // Test 2
        string s = "aeiou";
        int k = 2;
        int expected = 2;
        check<int>(2, sol.maxVowels(s, k), expected);
    }
    {  // Test 3
        string s = "leetcode";
        int k = 3;
        int expected = 2;
        check<int>(3, sol.maxVowels(s, k), expected);
    }
    summary();
    return 0;
}
