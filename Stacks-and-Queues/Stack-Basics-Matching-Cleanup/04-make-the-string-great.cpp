/*
 * Make The String Great
 * https://leetcode.com/problems/make-the-string-great/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   A string is good if no two adjacent characters are the same letter in different cases
 *   (e.g. 'a' and 'A'). Repeatedly remove such adjacent pairs until the string is good, and
 *   return it (possibly empty).
 *
 * Example 1:
 *   Input:  s = "leEeetcode"
 *   Output: "leetcode"
 *
 * Example 2:
 *   Input:  s = "abBAcC"
 *   Output: ""
 *
 * Example 3:
 *   Input:  s = "s"
 *   Output: "s"
 *
 * Constraints:
 *   0 <= s.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string makeGood(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "leEeetcode";
        string expected = "leetcode";
        check<string>(1, sol.makeGood(s), expected);
    }
    {  // Test 2
        string s = "abBAcC";
        string expected = "";
        check<string>(2, sol.makeGood(s), expected);
    }
    {  // Test 3
        string s = "s";
        string expected = "s";
        check<string>(3, sol.makeGood(s), expected);
    }
    summary();
    return 0;
}
