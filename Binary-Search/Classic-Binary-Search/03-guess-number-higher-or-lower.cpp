/*
 * Guess Number Higher Or Lower
 * https://leetcode.com/problems/guess-number-higher-or-lower/
 * Topic: Binary Search  >  Pattern: Classic Binary Search
 *
 * Problem:
 *   I pick a number from 1 to n. You guess a number; the pre-defined API int guess(int num)
 *   returns -1 if your guess is higher than the picked number, 1 if it is lower, and 0 if it
 *   is equal. Return the number I picked.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= n <= 2^31 - 1, 1 <= pick <= n
 */

#include <bits/stdc++.h>
using namespace std;


// Forward declaration of the guess API (provided by LeetCode).
// Returns -1 if num is higher than the picked number, 1 if lower, 0 if equal.
static int g_pick = 0;
int guess(int num) { return g_pick < num ? -1 : (g_pick > num ? 1 : 0); }

class Solution {
public:
    int guessNumber(int n) {
        // TODO: write your logic here
        return -1;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    { g_pick = 6; check<int>(1, sol.guessNumber(10), 6); }
    { g_pick = 1; check<int>(2, sol.guessNumber(1), 1); }
    { g_pick = 1; check<int>(3, sol.guessNumber(2), 1); }
    { g_pick = 2147483647; check<int>(4, sol.guessNumber(2147483647), 2147483647); }
    summary();
    return 0;
}
