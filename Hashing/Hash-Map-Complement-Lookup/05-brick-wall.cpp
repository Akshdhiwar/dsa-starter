/*
 * Brick Wall
 * https://leetcode.com/problems/brick-wall/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Problem:
 *   A rectangular brick wall has rows of bricks of the same height but different widths; every
 *   row has the same total width. Draw a vertical line from top to bottom that crosses the
 *   fewest bricks (a line along a brick edge does not cross it; you may not use the two outer
 *   edges). Return the minimum number of crossed bricks.
 *
 * Example 1:
 *   Input:  wall = [[1,2,2,1],[3,1,2],[1,3,2],[2,4],[3,1,2],[1,3,1,1]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  wall = [[1],[1],[1]]
 *   Output: 3
 *
 * Constraints:
 *   n == wall.length, 1 <= n <= 10^4, 1 <= wall[i].length <= 10^4, 1 <= wall[i][j] <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> wall = {{1,2,2,1},{3,1,2},{1,3,2},{2,4},{3,1,2},{1,3,1,1}};
        int expected = 2;
        check<int>(1, sol.leastBricks(wall), expected);
    }
    {  // Test 2
        vector<vector<int>> wall = {{1},{1},{1}};
        int expected = 3;
        check<int>(2, sol.leastBricks(wall), expected);
    }
    summary();
    return 0;
}
