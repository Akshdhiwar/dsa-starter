/*
 * Splitting a String Into Descending Consecutive Values
 * https://leetcode.com/problems/splitting-a-string-into-descending-consecutive-values/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string s of digits, return true if you can split s into two or more non-empty
 *   substrings such that the numerical values of the substrings are in descending order and
 *   the difference between adjacent substrings is exactly 1. Leading zeros are allowed in
 *   substrings.
 *
 * Example 1:
 *   Input:  s = "1234"
 *   Output: false
 *
 * Example 2:
 *   Input:  s = "050043"
 *   Output: true
 *
 * Example 3:
 *   Input:  s = "9080701"
 *   Output: false
 *
 * Example 4:
 *   Input:  s = "10009998"
 *   Output: true
 *
 * Constraints:
 *   1 <= s.length <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool splitString(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "1234";
        bool expected = false;
        check<bool>(1, sol.splitString(s), expected);
    }
    {  // Test 2
        string s = "050043";
        bool expected = true;
        check<bool>(2, sol.splitString(s), expected);
    }
    {  // Test 3
        string s = "9080701";
        bool expected = false;
        check<bool>(3, sol.splitString(s), expected);
    }
    {  // Test 4
        string s = "10009998";
        bool expected = true;
        check<bool>(4, sol.splitString(s), expected);
    }
    summary();
    return 0;
}
