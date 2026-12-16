/*
 * Minimum Number of Changes to Make Binary String Beautiful
 * https://leetcode.com/problems/minimum-number-of-changes-to-make-binary-string-beautiful/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   s is a binary string of even length. It is beautiful if it can be partitioned into
 *   substrings of even length each containing only 0s or only 1s. You may change any
 *   character. Return the minimum number of changes to make s beautiful.
 *
 * Example 1:
 *   Input:  s = "1001"
 *   Output: 2
 *
 * Example 2:
 *   Input:  s = "10"
 *   Output: 1
 *
 * Example 3:
 *   Input:  s = "0000"
 *   Output: 0
 *
 * Constraints:
 *   2 <= s.length <= 10^5, s.length is even
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minChanges(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "1001";
        int expected = 2;
        check<int>(1, sol.minChanges(s), expected);
    }
    {  // Test 2
        string s = "10";
        int expected = 1;
        check<int>(2, sol.minChanges(s), expected);
    }
    {  // Test 3
        string s = "0000";
        int expected = 0;
        check<int>(3, sol.minChanges(s), expected);
    }
    summary();
    return 0;
}
