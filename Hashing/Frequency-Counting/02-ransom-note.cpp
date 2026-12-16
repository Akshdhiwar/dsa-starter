/*
 * Ransom Note
 * https://leetcode.com/problems/ransom-note/
 * Topic: Hashing  >  Pattern: Frequency Counting
 *
 * Problem:
 *   Given two strings ransomNote and magazine, return true if ransomNote can be constructed by
 *   using the letters from magazine and false otherwise. Each letter in magazine can only be
 *   used once.
 *
 * Example 1:
 *   Input:  ransomNote = "a", magazine = "b"
 *   Output: false
 *
 * Example 2:
 *   Input:  ransomNote = "aa", magazine = "ab"
 *   Output: false
 *
 * Example 3:
 *   Input:  ransomNote = "aa", magazine = "aab"
 *   Output: true
 *
 * Constraints:
 *   1 <= ransomNote.length, magazine.length <= 10^5, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string ransomNote = "a";
        string magazine = "b";
        bool expected = false;
        check<bool>(1, sol.canConstruct(ransomNote, magazine), expected);
    }
    {  // Test 2
        string ransomNote = "aa";
        string magazine = "ab";
        bool expected = false;
        check<bool>(2, sol.canConstruct(ransomNote, magazine), expected);
    }
    {  // Test 3
        string ransomNote = "aa";
        string magazine = "aab";
        bool expected = true;
        check<bool>(3, sol.canConstruct(ransomNote, magazine), expected);
    }
    summary();
    return 0;
}
