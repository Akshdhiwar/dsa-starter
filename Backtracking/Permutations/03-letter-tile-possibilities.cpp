/*
 * Letter Tile Possibilities
 * https://leetcode.com/problems/letter-tile-possibilities/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   You have n tiles, where each tile has one letter tiles[i]. Return the number of possible
 *   non-empty sequences of letters you can make using the letters printed on those tiles.
 *
 * Example 1:
 *   Input:  tiles = "AAB"
 *   Output: 8
 *
 * Example 2:
 *   Input:  tiles = "AAABBC"
 *   Output: 188
 *
 * Example 3:
 *   Input:  tiles = "V"
 *   Output: 1
 *
 * Constraints:
 *   1 <= tiles.length <= 7, tiles consists of uppercase English letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numTilePossibilities(string tiles) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string tiles = "AAB";
        int expected = 8;
        check<int>(1, sol.numTilePossibilities(tiles), expected);
    }
    {  // Test 2
        string tiles = "AAABBC";
        int expected = 188;
        check<int>(2, sol.numTilePossibilities(tiles), expected);
    }
    {  // Test 3
        string tiles = "V";
        int expected = 1;
        check<int>(3, sol.numTilePossibilities(tiles), expected);
    }
    summary();
    return 0;
}
