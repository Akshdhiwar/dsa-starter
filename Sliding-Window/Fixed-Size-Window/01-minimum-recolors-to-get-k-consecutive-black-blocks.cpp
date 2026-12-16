/*
 * Minimum Recolors to Get K Consecutive Black Blocks
 * https://leetcode.com/problems/minimum-recolors-to-get-k-consecutive-black-blocks/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   blocks[i] is 'W' (white) or 'B' (black). In one operation you may recolor a white block to
 *   black. Return the minimum number of operations needed so that there is at least one
 *   occurrence of k consecutive black blocks.
 *
 * Example 1:
 *   Input:  blocks = "WBBWWBBWBW", k = 7
 *   Output: 3
 *
 * Example 2:
 *   Input:  blocks = "WBWBBBW", k = 2
 *   Output: 0
 *
 * Constraints:
 *   1 <= k <= blocks.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string blocks = "WBBWWBBWBW";
        int k = 7;
        int expected = 3;
        check<int>(1, sol.minimumRecolors(blocks, k), expected);
    }
    {  // Test 2
        string blocks = "WBWBBBW";
        int k = 2;
        int expected = 0;
        check<int>(2, sol.minimumRecolors(blocks, k), expected);
    }
    summary();
    return 0;
}
