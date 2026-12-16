/*
 * Detonate the Maximum Bombs
 * https://leetcode.com/problems/detonate-the-maximum-bombs/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   bombs[i] = [x_i, y_i, r_i] is a bomb at (x_i, y_i) with radius r_i. Detonating a bomb
 *   detonates all bombs inside its (inclusive) radius, and so on in a chain. You may detonate
 *   exactly one bomb. Return the maximum number of bombs that can be detonated.
 *
 * Example 1:
 *   Input:  bombs = [[2,1,3],[6,1,4]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  bombs = [[1,1,5],[10,10,5]]
 *   Output: 1
 *
 * Example 3:
 *   Input:  bombs = [[1,2,3],[2,3,1],[3,4,2],[4,5,3],[5,6,4]]
 *   Output: 5
 *
 * Constraints:
 *   1 <= bombs.length <= 100, 1 <= x_i, y_i, r_i <= 10^5.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumDetonation(vector<vector<int>>& bombs) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> bombs = {{2,1,3},{6,1,4}};
        int expected = 2;
        check<int>(1, sol.maximumDetonation(bombs), expected);
    }
    {  // Test 2
        vector<vector<int>> bombs = {{1,1,5},{10,10,5}};
        int expected = 1;
        check<int>(2, sol.maximumDetonation(bombs), expected);
    }
    {  // Test 3
        vector<vector<int>> bombs = {{1,2,3},{2,3,1},{3,4,2},{4,5,3},{5,6,4}};
        int expected = 5;
        check<int>(3, sol.maximumDetonation(bombs), expected);
    }
    summary();
    return 0;
}
