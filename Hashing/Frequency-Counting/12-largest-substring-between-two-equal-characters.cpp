/*
 * Largest Substring Between Two Equal Characters
 * https://leetcode.com/problems/largest-substring-between-two-equal-characters/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string s, return the length of the longest substring between two equal characters,
 *   excluding the two characters. If there is no such substring return -1.
 *
 * Example 1:
 *   Input:  s = "aa"
 *   Output: 0
 *
 * Example 2:
 *   Input:  s = "abca"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "cbzxy"
 *   Output: -1
 *
 * Constraints:
 *   1 <= s.length <= 300, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aa";
        int expected = 0;
        check<int>(1, sol.maxLengthBetweenEqualCharacters(s), expected);
    }
    {  // Test 2
        string s = "abca";
        int expected = 2;
        check<int>(2, sol.maxLengthBetweenEqualCharacters(s), expected);
    }
    {  // Test 3
        string s = "cbzxy";
        int expected = -1;
        check<int>(3, sol.maxLengthBetweenEqualCharacters(s), expected);
    }
    summary();
    return 0;
}
