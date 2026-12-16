/*
 * Sort Characters By Frequency
 * https://leetcode.com/problems/sort-characters-by-frequency/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given a string s, sort it in decreasing order based on the frequency of the characters.
 *   The frequency of a character is the number of times it appears in the string. Return the
 *   sorted string. (If there are multiple answers, return any of them; the tests below have a
 *   unique answer.)
 *
 * Example 1:
 *   Input:  s = "aaabbc"
 *   Output: "aaabbc"
 *
 * Example 2:
 *   Input:  s = "abbccc"
 *   Output: "cccbba"
 *
 * Example 3:
 *   Input:  s = "x"
 *   Output: "x"
 *
 * Constraints:
 *   1 <= s.length <= 5*10^5, s consists of uppercase and lowercase English letters and digits.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string frequencySort(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aaabbc";
        string expected = "aaabbc";
        check<string>(1, sol.frequencySort(s), expected);
    }
    {  // Test 2
        string s = "abbccc";
        string expected = "cccbba";
        check<string>(2, sol.frequencySort(s), expected);
    }
    {  // Test 3
        string s = "x";
        string expected = "x";
        check<string>(3, sol.frequencySort(s), expected);
    }
    summary();
    return 0;
}
