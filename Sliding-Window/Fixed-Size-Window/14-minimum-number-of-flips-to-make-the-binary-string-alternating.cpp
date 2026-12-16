/*
 * Minimum Number of Flips to Make The Binary String Alternating
 * https://leetcode.com/problems/minimum-number-of-flips-to-make-the-binary-string-alternating/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   You may (1) remove the first character of s and append it to the end any number of times,
 *   and (2) flip any character. Return the minimum number of type-2 operations needed to make
 *   s alternating (no two adjacent characters equal).
 *
 * Example 1:
 *   Input:  s = "111000"
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "010"
 *   Output: 0
 *
 * Example 3:
 *   Input:  s = "1110"
 *   Output: 1
 *
 * Constraints:
 *   1 <= s.length <= 10^5, s[i] is '0' or '1'
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minFlips(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "111000";
        int expected = 2;
        check<int>(1, sol.minFlips(s), expected);
    }
    {  // Test 2
        string s = "010";
        int expected = 0;
        check<int>(2, sol.minFlips(s), expected);
    }
    {  // Test 3
        string s = "1110";
        int expected = 1;
        check<int>(3, sol.minFlips(s), expected);
    }
    summary();
    return 0;
}
