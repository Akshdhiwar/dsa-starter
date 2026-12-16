/*
 * Backspace String Compare
 * https://leetcode.com/problems/backspace-string-compare/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Given two strings s and t, return true if they are equal when both are typed into empty
 *   text editors. '#' means a backspace character (backspacing an empty text keeps it empty).
 *
 * Example 1:
 *   Input:  s = "ab#c", t = "ad#c"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "ab##", t = "c#d#"
 *   Output: true
 *
 * Example 3:
 *   Input:  s = "a#c", t = "b"
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length, t.length <= 200, lowercase letters and '#'.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool backspaceCompare(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "ab#c";
        string t = "ad#c";
        bool expected = true;
        check<bool>(1, sol.backspaceCompare(s, t), expected);
    }
    {  // Test 2
        string s = "ab##";
        string t = "c#d#";
        bool expected = true;
        check<bool>(2, sol.backspaceCompare(s, t), expected);
    }
    {  // Test 3
        string s = "a#c";
        string t = "b";
        bool expected = false;
        check<bool>(3, sol.backspaceCompare(s, t), expected);
    }
    summary();
    return 0;
}
