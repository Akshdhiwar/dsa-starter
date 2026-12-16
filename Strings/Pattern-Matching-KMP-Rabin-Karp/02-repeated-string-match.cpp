/*
 * Repeated String Match
 * https://leetcode.com/problems/repeated-string-match/
 * Topic: Strings  >  Pattern: Pattern Matching (KMP / Rabin–Karp)
 *
 * Problem:
 *   Return the minimum number of times a must be repeated so that b is a substring of it, or
 *   -1 if impossible.
 *
 * Example 1:
 *   Input:  a = "abcd", b = "cdabcdab"
 *   Output: 3
 *
 * Example 2:
 *   Input:  a = "a", b = "aa"
 *   Output: 2
 *
 * Example 3:
 *   Input:  a = "abc", b = "wxyz"
 *   Output: -1
 *
 * Constraints:
 *   1 <= a.length, b.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string a = "abcd";
        string b = "cdabcdab";
        int expected = 3;
        check<int>(1, sol.repeatedStringMatch(a, b), expected);
    }
    {  // Test 2
        string a = "a";
        string b = "aa";
        int expected = 2;
        check<int>(2, sol.repeatedStringMatch(a, b), expected);
    }
    {  // Test 3
        string a = "abc";
        string b = "wxyz";
        int expected = -1;
        check<int>(3, sol.repeatedStringMatch(a, b), expected);
    }
    summary();
    return 0;
}
