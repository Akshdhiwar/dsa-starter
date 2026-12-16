/*
 * Minimum Deletions to Make String Balanced
 * https://leetcode.com/problems/minimum-deletions-to-make-string-balanced/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   s consists of 'a' and 'b'. It is balanced if there is no pair i < j with s[i] == 'b' and
 *   s[j] == 'a'. Return the minimum number of deletions to make s balanced.
 *
 * Example 1:
 *   Input:  s = "aababbab"
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "bbaaaaabb"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDeletions(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aababbab";
        int expected = 2;
        check<int>(1, sol.minimumDeletions(s), expected);
    }
    {  // Test 2
        string s = "bbaaaaabb";
        int expected = 2;
        check<int>(2, sol.minimumDeletions(s), expected);
    }
    summary();
    return 0;
}
