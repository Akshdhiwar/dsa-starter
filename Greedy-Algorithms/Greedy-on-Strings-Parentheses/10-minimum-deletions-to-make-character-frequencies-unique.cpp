/*
 * Minimum Deletions to Make Character Frequencies Unique
 * https://leetcode.com/problems/minimum-deletions-to-make-character-frequencies-unique/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   A string is good if no two different characters have the same frequency. Return the
 *   minimum number of characters to delete from s to make it good.
 *
 * Example 1:
 *   Input:  s = "aab"
 *   Output: 0
 *
 * Example 2:
 *   Input:  s = "aaabbbcc"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "ceabaacb"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 10^5, lowercase letters only
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletions(string s) {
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
        int expected = 0;
        check<int>(1, sol.minDeletions(s), expected);
    }
    {  // Test 2
        string s = "aaabbbcc";
        int expected = 2;
        check<int>(2, sol.minDeletions(s), expected);
    }
    {  // Test 3
        string s = "ceabaacb";
        int expected = 2;
        check<int>(3, sol.minDeletions(s), expected);
    }
    summary();
    return 0;
}
