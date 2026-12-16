/*
 * Longest Common Prefix
 * https://leetcode.com/problems/longest-common-prefix/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Write a function to find the longest common prefix string amongst an array of strings. If
 *   there is none, return an empty string.
 *
 * Example 1:
 *   Input:  strs = ["flower","flow","flight"]
 *   Output: "fl"
 *
 * Example 2:
 *   Input:  strs = ["dog","racecar","car"]
 *   Output: ""
 *
 * Constraints:
 *   1 <= strs.length <= 200, 0 <= strs[i].length <= 200, lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> strs = {"flower","flow","flight"};
        string expected = "fl";
        check<string>(1, sol.longestCommonPrefix(strs), expected);
    }
    {  // Test 2
        vector<string> strs = {"dog","racecar","car"};
        string expected = "";
        check<string>(2, sol.longestCommonPrefix(strs), expected);
    }
    summary();
    return 0;
}
