/*
 * Take K of Each Character From Left and Right
 * https://leetcode.com/problems/take-k-of-each-character-from-left-and-right/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   s consists of 'a', 'b', 'c'. Each minute you take either the leftmost or rightmost
 *   character of s. Return the minimum number of minutes needed to take at least k of each
 *   character, or -1 if impossible.
 *
 * Example 1:
 *   Input:  s = "aabaaaacaabc", k = 2
 *   Output: 8
 *
 * Example 2:
 *   Input:  s = "a", k = 1
 *   Output: -1
 *
 * Example 3:
 *   Input:  s = "abc", k = 0
 *   Output: 0
 *
 * Constraints:
 *   1 <= s.length <= 10^5, 0 <= k <= s.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int takeCharacters(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aabaaaacaabc";
        int k = 2;
        int expected = 8;
        check<int>(1, sol.takeCharacters(s, k), expected);
    }
    {  // Test 2
        string s = "a";
        int k = 1;
        int expected = -1;
        check<int>(2, sol.takeCharacters(s, k), expected);
    }
    {  // Test 3
        string s = "abc";
        int k = 0;
        int expected = 0;
        check<int>(3, sol.takeCharacters(s, k), expected);
    }
    summary();
    return 0;
}
