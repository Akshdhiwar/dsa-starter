/*
 * Minimum Score of a Path Between Two Cities
 * https://leetcode.com/problems/minimum-score-of-a-path-between-two-cities/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   Cities 1..n are connected by bidirectional roads [a, b, distance]. The score of a path is
 *   the minimum road distance on it. Return the minimum possible score of a path from city 1
 *   to city n (a path may revisit cities and roads). A path is guaranteed to exist.
 *
 * Example 1:
 *   Input:  n = 4, roads = [[1,2,9],[2,3,6],[2,4,5],[1,4,7]]
 *   Output: 5
 *
 * Example 2:
 *   Input:  n = 4, roads = [[1,2,2],[1,3,4],[3,4,7]]
 *   Output: 2
 *
 * Constraints:
 *   2 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 4;
        vector<vector<int>> roads = {{1,2,9},{2,3,6},{2,4,5},{1,4,7}};
        int expected = 5;
        check<int>(1, sol.minScore(n, roads), expected);
    }
    {  // Test 2
        int n = 4;
        vector<vector<int>> roads = {{1,2,2},{1,3,4},{3,4,7}};
        int expected = 2;
        check<int>(2, sol.minScore(n, roads), expected);
    }
    summary();
    return 0;
}
