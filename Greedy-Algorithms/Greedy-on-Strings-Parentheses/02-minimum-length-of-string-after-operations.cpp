/*
 * Minimum Length of String After Operations
 * https://leetcode.com/problems/minimum-length-of-string-after-operations/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Repeatedly: pick index i such that s[i] has an equal character on its left and another on
 *   its right (closest ones considered), then delete the closest equal character on each side.
 *   Return the minimum length of s after any number of such operations.
 *
 * Example 1:
 *   Input:  s = "abaacbcbb"
 *   Output: 5
 *
 * Example 2:
 *   Input:  s = "aa"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 2*10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumLength(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abaacbcbb";
        int expected = 5;
        check<int>(1, sol.minimumLength(s), expected);
    }
    {  // Test 2
        string s = "aa";
        int expected = 2;
        check<int>(2, sol.minimumLength(s), expected);
    }
    summary();
    return 0;
}
