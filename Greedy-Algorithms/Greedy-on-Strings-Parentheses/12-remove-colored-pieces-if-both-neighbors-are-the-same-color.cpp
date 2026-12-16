/*
 * Remove Colored Pieces if Both Neighbors are the Same Color
 * https://leetcode.com/problems/remove-colored-pieces-if-both-neighbors-are-the-same-color/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Strings & Parentheses
 *
 * Problem:
 *   Alice and Bob alternate (Alice first). Alice removes an 'A' whose both neighbors are also
 *   'A'; Bob removes a 'B' whose both neighbors are also 'B'. The player who cannot move
 *   loses. Return true if Alice wins with optimal play.
 *
 * Example 1:
 *   Input:  colors = "AAABABB"
 *   Output: true
 *
 * Example 2:
 *   Input:  colors = "AA"
 *   Output: false
 *
 * Example 3:
 *   Input:  colors = "ABBBBBBBAAA"
 *   Output: false
 *
 * Constraints:
 *   1 <= colors.length <= 10^5, colors consists of 'A' and 'B'
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool winnerOfGame(string colors) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string colors = "AAABABB";
        bool expected = true;
        check<bool>(1, sol.winnerOfGame(colors), expected);
    }
    {  // Test 2
        string colors = "AA";
        bool expected = false;
        check<bool>(2, sol.winnerOfGame(colors), expected);
    }
    {  // Test 3
        string colors = "ABBBBBBBAAA";
        bool expected = false;
        check<bool>(3, sol.winnerOfGame(colors), expected);
    }
    summary();
    return 0;
}
