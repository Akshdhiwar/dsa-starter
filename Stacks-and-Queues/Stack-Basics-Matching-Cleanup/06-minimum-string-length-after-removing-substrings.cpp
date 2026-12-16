/*
 * Minimum String Length After Removing Substrings
 * https://leetcode.com/problems/minimum-string-length-after-removing-substrings/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   You may repeatedly remove any occurrence of the substring "AB" or "CD" from s (the string
 *   closes up after removal). Return the minimum possible length of the resulting string.
 *
 * Example 1:
 *   Input:  s = "ABFCACDB"
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "ACBBD"
 *   Output: 5
 *
 * Example 3:
 *   Input:  s = "CDAB"
 *   Output: 0
 *
 * Constraints:
 *   1 <= s.length <= 100, uppercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minLength(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "ABFCACDB";
        int expected = 2;
        check<int>(1, sol.minLength(s), expected);
    }
    {  // Test 2
        string s = "ACBBD";
        int expected = 5;
        check<int>(2, sol.minLength(s), expected);
    }
    {  // Test 3
        string s = "CDAB";
        int expected = 0;
        check<int>(3, sol.minLength(s), expected);
    }
    summary();
    return 0;
}
