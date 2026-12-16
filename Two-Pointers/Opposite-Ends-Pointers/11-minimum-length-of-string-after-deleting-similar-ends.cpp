/*
 * Minimum Length of String after Deleting Similar Ends
 * https://leetcode.com/problems/minimum-length-of-string-after-deleting-similar-ends/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   s consists of 'a', 'b', 'c'. Repeatedly: pick a non-empty prefix and suffix (not
 *   overlapping) whose characters are all the same letter, then delete both. Return the
 *   minimum length of s after performing the operation any number of times.
 *
 * Example 1:
 *   Input:  s = "ca"
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "cabaabac"
 *   Output: 0
 *
 * Example 3:
 *   Input:  s = "aabccabba"
 *   Output: 3
 *
 * Constraints:
 *   1 <= s.length <= 10^5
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
        string s = "ca";
        int expected = 2;
        check<int>(1, sol.minimumLength(s), expected);
    }
    {  // Test 2
        string s = "cabaabac";
        int expected = 0;
        check<int>(2, sol.minimumLength(s), expected);
    }
    {  // Test 3
        string s = "aabccabba";
        int expected = 3;
        check<int>(3, sol.minimumLength(s), expected);
    }
    summary();
    return 0;
}
