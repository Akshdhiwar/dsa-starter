/*
 * Isomorphic Strings
 * https://leetcode.com/problems/isomorphic-strings/
 * Topic: Hashing  >  Pattern: Mapping & Bijection
 *
 * Problem:
 *   Given two strings s and t, determine if they are isomorphic: the characters in s can be
 *   replaced to get t, with all occurrences of a character replaced by another character while
 *   preserving order, and no two characters mapping to the same character.
 *
 * Example 1:
 *   Input:  s = "egg", t = "add"
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "foo", t = "bar"
 *   Output: false
 *
 * Example 3:
 *   Input:  s = "paper", t = "title"
 *   Output: true
 *
 * Constraints:
 *   1 <= s.length <= 5*10^4, t.length == s.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "egg";
        string t = "add";
        bool expected = true;
        check<bool>(1, sol.isIsomorphic(s, t), expected);
    }
    {  // Test 2
        string s = "foo";
        string t = "bar";
        bool expected = false;
        check<bool>(2, sol.isIsomorphic(s, t), expected);
    }
    {  // Test 3
        string s = "paper";
        string t = "title";
        bool expected = true;
        check<bool>(3, sol.isIsomorphic(s, t), expected);
    }
    summary();
    return 0;
}
