/*
 * Clear Digits
 * https://leetcode.com/problems/clear-digits/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Repeatedly delete the first digit and the closest non-digit character to its left. Return
 *   the resulting string.
 *
 * Example 1:
 *   Input:  s = "abc"
 *   Output: "abc"
 *
 * Example 2:
 *   Input:  s = "cb34"
 *   Output: ""
 *
 * Example 3:
 *   Input:  s = "ab1c2d"
 *   Output: "d"
 *
 * Constraints:
 *   1 <= s.length <= 100, s has lowercase letters and digits; every digit can be removed
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string clearDigits(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abc";
        string expected = "abc";
        check<string>(1, sol.clearDigits(s), expected);
    }
    {  // Test 2
        string s = "cb34";
        string expected = "";
        check<string>(2, sol.clearDigits(s), expected);
    }
    {  // Test 3
        string s = "ab1c2d";
        string expected = "d";
        check<string>(3, sol.clearDigits(s), expected);
    }
    summary();
    return 0;
}
