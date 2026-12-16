/*
 * Push Dominoes
 * https://leetcode.com/problems/push-dominoes/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Dominoes in a row: 'L' falls left, 'R' falls right, '.' stands. Each second a falling
 *   domino pushes its adjacent standing neighbor; a domino pushed from both sides stays
 *   upright. Return the final state.
 *
 * Example 1:
 *   Input:  dominoes = "RR.L"
 *   Output: "RR.L"
 *
 * Example 2:
 *   Input:  dominoes = ".L.R...LR..L.."
 *   Output: "LL.RR.LLRRLL.."
 *
 * Constraints:
 *   1 <= dominoes.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string pushDominoes(string dominoes) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string dominoes = "RR.L";
        string expected = "RR.L";
        check<string>(1, sol.pushDominoes(dominoes), expected);
    }
    {  // Test 2
        string dominoes = ".L.R...LR..L..";
        string expected = "LL.RR.LLRRLL..";
        check<string>(2, sol.pushDominoes(dominoes), expected);
    }
    summary();
    return 0;
}
