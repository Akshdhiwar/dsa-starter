/*
 * Score of a String
 * https://leetcode.com/problems/score-of-a-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   The score of a string is the sum of the absolute differences between the ASCII values of
 *   adjacent characters. Return the score of s.
 *
 * Example 1:
 *   Input:  s = "hello"
 *   Output: 13
 *
 * Example 2:
 *   Input:  s = "zaz"
 *   Output: 50
 *
 * Constraints:
 *   2 <= s.length <= 100, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int scoreOfString(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "hello";
        int expected = 13;
        check<int>(1, sol.scoreOfString(s), expected);
    }
    {  // Test 2
        string s = "zaz";
        int expected = 50;
        check<int>(2, sol.scoreOfString(s), expected);
    }
    summary();
    return 0;
}
