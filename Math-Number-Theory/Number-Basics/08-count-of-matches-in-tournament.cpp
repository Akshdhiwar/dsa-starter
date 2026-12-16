/*
 * Count of Matches in Tournament
 * https://leetcode.com/problems/count-of-matches-in-tournament/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   n teams play a tournament: if the number of teams is even, they pair up (n/2 matches) and
 *   n/2 advance; if odd, one team gets a bye and (n-1)/2 matches are played, (n-1)/2+1
 *   advance. Return the total number of matches played until a winner is decided.
 *
 * Example 1:
 *   Input:  n = 7
 *   Output: 6
 *
 * Example 2:
 *   Input:  n = 14
 *   Output: 13
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfMatches(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 7;
        int expected = 6;
        check<int>(1, sol.numberOfMatches(n), expected);
    }
    {  // Test 2
        int n = 14;
        int expected = 13;
        check<int>(2, sol.numberOfMatches(n), expected);
    }
    {  // Test 3
        int n = 1;
        int expected = 0;
        check<int>(3, sol.numberOfMatches(n), expected);
    }
    summary();
    return 0;
}
