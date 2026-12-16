/*
 * Maximum Score From Removing Substrings
 * https://leetcode.com/problems/maximum-score-from-removing-substrings/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   You can remove substring "ab" to gain x points, or substring "ba" to gain y points, any
 *   number of times. Return the maximum points you can gain.
 *
 * Example 1:
 *   Input:  s = "cdbcbbaaabab", x = 4, y = 5
 *   Output: 19
 *
 * Example 2:
 *   Input:  s = "aabbaaxybbaabb", x = 5, y = 4
 *   Output: 20
 *
 * Constraints:
 *   1 <= s.length <= 10^5, 1 <= x, y <= 10^4, s consists of lowercase letters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumGain(string s, int x, int y) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "cdbcbbaaabab";
        int x = 4;
        int y = 5;
        int expected = 19;
        check<int>(1, sol.maximumGain(s, x, y), expected);
    }
    {  // Test 2
        string s = "aabbaaxybbaabb";
        int x = 5;
        int y = 4;
        int expected = 20;
        check<int>(2, sol.maximumGain(s, x, y), expected);
    }
    summary();
    return 0;
}
