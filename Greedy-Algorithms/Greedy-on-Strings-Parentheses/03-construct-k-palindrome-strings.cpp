/*
 * Construct K Palindrome Strings
 * https://leetcode.com/problems/construct-k-palindrome-strings/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Return true if you can use all characters of s to construct exactly k non-empty palindrome
 *   strings.
 *
 * Example 1:
 *   Input:  s = "annabelle", k = 2
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "leetcode", k = 3
 *   Output: false
 *
 * Example 3:
 *   Input:  s = "true", k = 4
 *   Output: true
 *
 * Constraints:
 *   1 <= s.length <= 10^5, s has lowercase letters only, 1 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canConstruct(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "annabelle";
        int k = 2;
        bool expected = true;
        check<bool>(1, sol.canConstruct(s, k), expected);
    }
    {  // Test 2
        string s = "leetcode";
        int k = 3;
        bool expected = false;
        check<bool>(2, sol.canConstruct(s, k), expected);
    }
    {  // Test 3
        string s = "true";
        int k = 4;
        bool expected = true;
        check<bool>(3, sol.canConstruct(s, k), expected);
    }
    summary();
    return 0;
}
