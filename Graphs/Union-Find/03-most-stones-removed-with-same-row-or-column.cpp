/*
 * Most Stones Removed with Same Row or Column
 * https://leetcode.com/problems/most-stones-removed-with-same-row-or-column/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   Stones are placed at integer coordinates, at most one per point. A stone can be removed if
 *   another stone remains in the same row or column. Return the maximum number of stones that
 *   can be removed.
 *
 * Example 1:
 *   Input:  stones = [[0,0],[0,1],[1,0],[1,2],[2,1],[2,2]]
 *   Output: 5
 *
 * Example 2:
 *   Input:  stones = [[0,0],[0,2],[1,1],[2,0],[2,2]]
 *   Output: 3
 *
 * Example 3:
 *   Input:  stones = [[0,0]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= stones.length <= 1000, 0 <= x, y <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> stones = {{0,0},{0,1},{1,0},{1,2},{2,1},{2,2}};
        int expected = 5;
        check<int>(1, sol.removeStones(stones), expected);
    }
    {  // Test 2
        vector<vector<int>> stones = {{0,0},{0,2},{1,1},{2,0},{2,2}};
        int expected = 3;
        check<int>(2, sol.removeStones(stones), expected);
    }
    {  // Test 3
        vector<vector<int>> stones = {{0,0}};
        int expected = 0;
        check<int>(3, sol.removeStones(stones), expected);
    }
    summary();
    return 0;
}
