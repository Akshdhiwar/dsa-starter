/*
 * Find First Palindromic String in the Array
 * https://leetcode.com/problems/find-first-palindromic-string-in-the-array/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Return the first palindromic string in the array words. If there is no such string, return
 *   an empty string.
 *
 * Example 1:
 *   Input:  words = ["abc","car","ada","racecar","cool"]
 *   Output: "ada"
 *
 * Example 2:
 *   Input:  words = ["notapalindrome","racecar"]
 *   Output: "racecar"
 *
 * Example 3:
 *   Input:  words = ["def","ghi"]
 *   Output: ""
 *
 * Constraints:
 *   1 <= words.length <= 100, 1 <= words[i].length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> words = {"abc","car","ada","racecar","cool"};
        string expected = "ada";
        check<string>(1, sol.firstPalindrome(words), expected);
    }
    {  // Test 2
        vector<string> words = {"notapalindrome","racecar"};
        string expected = "racecar";
        check<string>(2, sol.firstPalindrome(words), expected);
    }
    {  // Test 3
        vector<string> words = {"def","ghi"};
        string expected = "";
        check<string>(3, sol.firstPalindrome(words), expected);
    }
    summary();
    return 0;
}
