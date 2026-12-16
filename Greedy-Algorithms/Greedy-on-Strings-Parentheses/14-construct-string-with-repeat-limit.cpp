/*
 * Construct String With Repeat Limit
 * https://leetcode.com/problems/construct-string-with-repeat-limit/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Construct a new string using the characters of s (each at most as many times as it
 *   appears) such that no letter appears more than repeatLimit times in a row. Return the
 *   lexicographically largest such string.
 *
 * Example 1:
 *   Input:  s = "cczazcc", repeatLimit = 3
 *   Output: "zzcccac"
 *
 * Example 2:
 *   Input:  s = "aababab", repeatLimit = 2
 *   Output: "bbabaa"
 *
 * Constraints:
 *   1 <= repeatLimit <= s.length <= 10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string repeatLimitedString(string s, int repeatLimit) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "cczazcc";
        int repeatLimit = 3;
        string expected = "zzcccac";
        check<string>(1, sol.repeatLimitedString(s, repeatLimit), expected);
    }
    {  // Test 2
        string s = "aababab";
        int repeatLimit = 2;
        string expected = "bbabaa";
        check<string>(2, sol.repeatLimitedString(s, repeatLimit), expected);
    }
    summary();
    return 0;
}
