/*
 * Rotate String
 * https://leetcode.com/problems/rotate-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Return true if and only if s can become goal after some number of left shifts (moving the
 *   leftmost character to the rightmost position).
 *
 * Example 1:
 *   Input:  s = "abcde", goal = "cdeab"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "abcde", goal = "abced"
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length, goal.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool rotateString(string s, string goal) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abcde";
        string goal = "cdeab";
        bool expected = true;
        check<bool>(1, sol.rotateString(s, goal), expected);
    }
    {  // Test 2
        string s = "abcde";
        string goal = "abced";
        bool expected = false;
        check<bool>(2, sol.rotateString(s, goal), expected);
    }
    summary();
    return 0;
}
