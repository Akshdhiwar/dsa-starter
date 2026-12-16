/*
 * Permutation In String
 * https://leetcode.com/problems/permutation-in-string/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Return true if s2 contains a permutation of s1 as a substring.
 *
 * Example 1:
 *   Input:  s1 = "ab", s2 = "eidbaooo"
 *   Output: true
 *
 * Example 2:
 *   Input:  s1 = "ab", s2 = "eidboaoo"
 *   Output: false
 *
 * Constraints:
 *   1 <= s1.length, s2.length <= 10^4, lowercase English letters only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s1 = "ab";
        string s2 = "eidbaooo";
        bool expected = true;
        check<bool>(1, sol.checkInclusion(s1, s2), expected);
    }
    {  // Test 2
        string s1 = "ab";
        string s2 = "eidboaoo";
        bool expected = false;
        check<bool>(2, sol.checkInclusion(s1, s2), expected);
    }
    summary();
    return 0;
}
