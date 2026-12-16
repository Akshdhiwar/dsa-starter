/*
 * Valid Palindrome
 * https://leetcode.com/problems/valid-palindrome/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   After converting all uppercase letters to lowercase and removing all non-alphanumeric
 *   characters, a phrase is a palindrome if it reads the same forward and backward. Return
 *   true if s is a palindrome.
 *
 * Example 1:
 *   Input:  s = "A man, a plan, a canal: Panama"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "race a car"
 *   Output: false
 *
 * Example 3:
 *   Input:  s = " "
 *   Output: true
 *
 * Constraints:
 *   1 <= s.length <= 2*10^5, s consists of printable ASCII characters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "A man, a plan, a canal: Panama";
        bool expected = true;
        check<bool>(1, sol.isPalindrome(s), expected);
    }
    {  // Test 2
        string s = "race a car";
        bool expected = false;
        check<bool>(2, sol.isPalindrome(s), expected);
    }
    {  // Test 3
        string s = " ";
        bool expected = true;
        check<bool>(3, sol.isPalindrome(s), expected);
    }
    summary();
    return 0;
}
