/*
 * Valid Anagram
 * https://leetcode.com/problems/valid-anagram/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given two strings s and t, return true if t is an anagram of s, and false otherwise.
 *
 * Example 1:
 *   Input:  s = "anagram", t = "nagaram"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "rat", t = "car"
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length, t.length <= 5*10^4, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "anagram";
        string t = "nagaram";
        bool expected = true;
        check<bool>(1, sol.isAnagram(s, t), expected);
    }
    {  // Test 2
        string s = "rat";
        string t = "car";
        bool expected = false;
        check<bool>(2, sol.isAnagram(s, t), expected);
    }
    summary();
    return 0;
}
