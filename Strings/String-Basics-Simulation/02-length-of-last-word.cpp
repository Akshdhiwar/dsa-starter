/*
 * Length of Last Word
 * https://leetcode.com/problems/length-of-last-word/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Given a string s of words and spaces, return the length of the last word in the string.
 *
 * Example 1:
 *   Input:  s = "Hello World"
 *   Output: 5
 *
 * Example 2:
 *   Input:  s = "   fly me   to   the moon  "
 *   Output: 4
 *
 * Example 3:
 *   Input:  s = "luffy is still joyboy"
 *   Output: 6
 *
 * Constraints:
 *   1 <= s.length <= 10^4, s contains at least one word.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "Hello World";
        int expected = 5;
        check<int>(1, sol.lengthOfLastWord(s), expected);
    }
    {  // Test 2
        string s = "   fly me   to   the moon  ";
        int expected = 4;
        check<int>(2, sol.lengthOfLastWord(s), expected);
    }
    {  // Test 3
        string s = "luffy is still joyboy";
        int expected = 6;
        check<int>(3, sol.lengthOfLastWord(s), expected);
    }
    summary();
    return 0;
}
