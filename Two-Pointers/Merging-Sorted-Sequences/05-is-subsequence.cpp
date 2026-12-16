/*
 * Is Subsequence
 * https://leetcode.com/problems/is-subsequence/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   Return true if s is a subsequence of t (s can be formed by deleting some characters of t
 *   without changing the relative order of the rest).
 *
 * Example 1:
 *   Input:  s = "abc", t = "ahbgdc"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "axc", t = "ahbgdc"
 *   Output: false
 *
 * Example 3:
 *   Input:  s = "", t = "ahbgdc"
 *   Output: true
 *
 * Constraints:
 *   0 <= s.length <= 100, 0 <= t.length <= 10^4, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isSubsequence(string s, string t) {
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
        string t = "ahbgdc";
        bool expected = true;
        check<bool>(1, sol.isSubsequence(s, t), expected);
    }
    {  // Test 2
        string s = "axc";
        string t = "ahbgdc";
        bool expected = false;
        check<bool>(2, sol.isSubsequence(s, t), expected);
    }
    {  // Test 3
        string s = "";
        string t = "ahbgdc";
        bool expected = true;
        check<bool>(3, sol.isSubsequence(s, t), expected);
    }
    summary();
    return 0;
}
