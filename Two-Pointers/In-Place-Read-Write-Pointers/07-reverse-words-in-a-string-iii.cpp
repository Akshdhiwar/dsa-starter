/*
 * Reverse Words in a String III
 * https://leetcode.com/problems/reverse-words-in-a-string-iii/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   Given a string s, reverse the order of characters in each word while preserving whitespace
 *   and initial word order.
 *
 * Example 1:
 *   Input:  s = "Let's take LeetCode contest"
 *   Output: "s'teL ekat edoCteeL tsetnoc"
 *
 * Example 2:
 *   Input:  s = "Mr Ding"
 *   Output: "rM gniD"
 *
 * Constraints:
 *   1 <= s.length <= 5*10^4, s has no leading/trailing spaces and words are separated by a
 *   single space.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "Let's take LeetCode contest";
        string expected = "s'teL ekat edoCteeL tsetnoc";
        check<string>(1, sol.reverseWords(s), expected);
    }
    {  // Test 2
        string s = "Mr Ding";
        string expected = "rM gniD";
        check<string>(2, sol.reverseWords(s), expected);
    }
    summary();
    return 0;
}
