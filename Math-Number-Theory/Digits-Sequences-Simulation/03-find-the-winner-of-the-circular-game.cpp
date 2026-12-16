/*
 * Find the Winner of the Circular Game
 * https://leetcode.com/problems/find-the-winner-of-the-circular-game/
 * Topic: Math & Number Theory  >  Pattern: Digits, Sequences & Simulation
 *
 * Problem:
 *   n friends sit in a circle numbered 1..n. Starting at friend 1, count k friends clockwise
 *   (including the start); the last one counted leaves the circle. Repeat from the next friend
 *   until one remains. Return the winner.
 *
 * Example 1:
 *   Input:  n = 5, k = 2
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 6, k = 5
 *   Output: 1
 *
 * Constraints:
 *   1 <= k <= n <= 500
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTheWinner(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        int k = 2;
        int expected = 3;
        check<int>(1, sol.findTheWinner(n, k), expected);
    }
    {  // Test 2
        int n = 6;
        int k = 5;
        int expected = 1;
        check<int>(2, sol.findTheWinner(n, k), expected);
    }
    summary();
    return 0;
}
