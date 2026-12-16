/*
 * Remove All Adjacent Duplicates In String II
 * https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string-ii/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Repeatedly remove k adjacent equal letters from s (the left and right sides concatenate)
 *   until no longer possible. Return the final string.
 *
 * Example 1:
 *   Input:  s = "abcd", k = 2
 *   Output: "abcd"
 *
 * Example 2:
 *   Input:  s = "deeedbbcccbdaa", k = 3
 *   Output: "aa"
 *
 * Example 3:
 *   Input:  s = "pbbcggttciiippooaais", k = 2
 *   Output: "ps"
 *
 * Constraints:
 *   1 <= s.length <= 10^5, 2 <= k <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s, int k) {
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
        int k = 2;
        string expected = "abcd";
        check<string>(1, sol.removeDuplicates(s, k), expected);
    }
    {  // Test 2
        string s = "deeedbbcccbdaa";
        int k = 3;
        string expected = "aa";
        check<string>(2, sol.removeDuplicates(s, k), expected);
    }
    {  // Test 3
        string s = "pbbcggttciiippooaais";
        int k = 2;
        string expected = "ps";
        check<string>(3, sol.removeDuplicates(s, k), expected);
    }
    summary();
    return 0;
}
