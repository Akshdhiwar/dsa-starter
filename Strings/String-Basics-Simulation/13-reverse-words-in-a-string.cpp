/*
 * Reverse Words in a String
 * https://leetcode.com/problems/reverse-words-in-a-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Return a string of the words in s in reverse order, joined by a single space, with no
 *   leading, trailing or multiple spaces. Words are separated by one or more spaces.
 *
 * Example 1:
 *   Input:  s = "the sky is blue"
 *   Output: "blue is sky the"
 *
 * Example 2:
 *   Input:  s = "  hello world  "
 *   Output: "world hello"
 *
 * Example 3:
 *   Input:  s = "a good   example"
 *   Output: "example good a"
 *
 * Constraints:
 *   1 <= s.length <= 10^4, s contains at least one word.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "the sky is blue";
        string expected = "blue is sky the";
        check<string>(1, sol.reverseWords(s), expected);
    }
    {  // Test 2
        string s = "  hello world  ";
        string expected = "world hello";
        check<string>(2, sol.reverseWords(s), expected);
    }
    {  // Test 3
        string s = "a good   example";
        string expected = "example good a";
        check<string>(3, sol.reverseWords(s), expected);
    }
    summary();
    return 0;
}
