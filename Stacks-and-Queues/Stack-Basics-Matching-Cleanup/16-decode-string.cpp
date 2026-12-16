/*
 * Decode String
 * https://leetcode.com/problems/decode-string/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Decode an encoded string of the form k[encoded_string], meaning encoded_string is repeated
 *   exactly k times. Nested encodings are allowed.
 *
 * Example 1:
 *   Input:  s = "3[a]2[bc]"
 *   Output: "aaabcbc"
 *
 * Example 2:
 *   Input:  s = "3[a2[c]]"
 *   Output: "accaccacc"
 *
 * Example 3:
 *   Input:  s = "2[abc]3[cd]ef"
 *   Output: "abcabccdcdcdef"
 *
 * Constraints:
 *   1 <= s.length <= 30, 1 <= k <= 300
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string decodeString(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "3[a]2[bc]";
        string expected = "aaabcbc";
        check<string>(1, sol.decodeString(s), expected);
    }
    {  // Test 2
        string s = "3[a2[c]]";
        string expected = "accaccacc";
        check<string>(2, sol.decodeString(s), expected);
    }
    {  // Test 3
        string s = "2[abc]3[cd]ef";
        string expected = "abcabccdcdcdef";
        check<string>(3, sol.decodeString(s), expected);
    }
    summary();
    return 0;
}
