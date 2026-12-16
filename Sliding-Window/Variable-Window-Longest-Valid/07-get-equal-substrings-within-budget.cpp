/*
 * Get Equal Substrings Within Budget
 * https://leetcode.com/problems/get-equal-substrings-within-budget/
 * Topic: Sliding Window  >  Pattern: Variable Window — Longest Valid
 *
 * Problem:
 *   Changing s[i] to t[i] costs |s[i] - t[i]|. Return the maximum length of a substring of s
 *   that can be changed to the corresponding substring of t with total cost at most maxCost.
 *
 * Example 1:
 *   Input:  s = "abcd", t = "bcdf", maxCost = 3
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "abcd", t = "cdef", maxCost = 3
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = "abcd", t = "acde", maxCost = 0
 *   Output: 1
 *
 * Constraints:
 *   1 <= s.length <= 10^5, t.length == s.length, 0 <= maxCost <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abcd";
        string t = "bcdf";
        int maxCost = 3;
        int expected = 3;
        check<int>(1, sol.equalSubstring(s, t, maxCost), expected);
    }
    {  // Test 2
        string s = "abcd";
        string t = "cdef";
        int maxCost = 3;
        int expected = 1;
        check<int>(2, sol.equalSubstring(s, t, maxCost), expected);
    }
    {  // Test 3
        string s = "abcd";
        string t = "acde";
        int maxCost = 0;
        int expected = 1;
        check<int>(3, sol.equalSubstring(s, t, maxCost), expected);
    }
    summary();
    return 0;
}
