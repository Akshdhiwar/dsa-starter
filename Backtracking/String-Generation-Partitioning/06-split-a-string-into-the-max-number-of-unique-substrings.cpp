/*
 * Split a String Into the Max Number of Unique Substrings
 * https://leetcode.com/problems/split-a-string-into-the-max-number-of-unique-substrings/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string s, return the maximum number of unique substrings that the given string can
 *   be split into. You can split s into any list of non-empty substrings whose concatenation
 *   is s, and all the substrings must be unique.
 *
 * Example 1:
 *   Input:  s = "ababccc"
 *   Output: 5
 *
 * Example 2:
 *   Input:  s = "aba"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "aa"
 *   Output: 1
 *
 * Constraints:
 *   1 <= s.length <= 16, s contains only lowercase letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxUniqueSplit(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "ababccc";
        int expected = 5;
        check<int>(1, sol.maxUniqueSplit(s), expected);
    }
    {  // Test 2
        string s = "aba";
        int expected = 2;
        check<int>(2, sol.maxUniqueSplit(s), expected);
    }
    {  // Test 3
        string s = "aa";
        int expected = 1;
        check<int>(3, sol.maxUniqueSplit(s), expected);
    }
    summary();
    return 0;
}
