/*
 * Maximum Number of Non Overlapping Substrings
 * https://leetcode.com/problems/maximum-number-of-non-overlapping-substrings/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Find the maximum number of non-overlapping substrings of s such that each substring that
 *   contains a character c also contains all occurrences of c in s. Among solutions with that
 *   count, minimize the total length. Return the substrings in any order.
 *
 * Example 1:
 *   Input:  s = "adefaddaccc"
 *   Output: ["e","f","ccc"]
 *
 * Example 2:
 *   Input:  s = "abbaccd"
 *   Output: ["bb","cc","d"]
 *
 * Constraints:
 *   1 <= s.length <= 10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> maxNumOfSubstrings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "adefaddaccc";
        vector<string> expected = {"e","f","ccc"};
        check<vector<string>>(1, sol.maxNumOfSubstrings(s), expected, true);
    }
    {  // Test 2
        string s = "abbaccd";
        vector<string> expected = {"bb","cc","d"};
        check<vector<string>>(2, sol.maxNumOfSubstrings(s), expected, true);
    }
    summary();
    return 0;
}
