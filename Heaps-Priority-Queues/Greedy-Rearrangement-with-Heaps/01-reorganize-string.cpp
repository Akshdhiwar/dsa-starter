/*
 * Reorganize String
 * https://leetcode.com/problems/reorganize-string/
 * Topic: Heaps / Priority Queues  >  Pattern: Greedy Rearrangement with Heaps
 *
 * Problem:
 *   Rearrange the characters of s so that no two adjacent characters are the same. Return any
 *   valid rearrangement, or an empty string if it is not possible.
 *
 * Example 1:
 *   Input:  s = "aab"
 *   Output: "aba"
 *
 * Example 2:
 *   Input:  s = "aaab"
 *   Output: ""
 *
 * Constraints:
 *   1 <= s.length <= 500, s consists of lowercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reorganizeString(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aab";
        string expected = "aba";
        check<string>(1, sol.reorganizeString(s), expected);
    }
    {  // Test 2
        string s = "aaab";
        string expected = "";
        check<string>(2, sol.reorganizeString(s), expected);
    }
    summary();
    return 0;
}
