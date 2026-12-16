/*
 * Reorder Routes to Make All Paths Lead to The City Zero
 * https://leetcode.com/problems/reorder-routes-to-make-all-paths-lead-to-the-city-zero/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   There are n cities (0..n-1) connected by n-1 directed roads forming a tree when directions
 *   are ignored. connections[i] = [a, b] is a road from a to b. Reorient the minimum number of
 *   roads so every city can reach city 0. Return that minimum.
 *
 * Example 1:
 *   Input:  n = 6, connections = [[0,1],[1,3],[2,3],[4,0],[4,5]]
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 5, connections = [[1,0],[1,2],[3,2],[3,4]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  n = 3, connections = [[1,0],[2,0]]
 *   Output: 0
 *
 * Constraints:
 *   2 <= n <= 5*10^4, connections.length == n-1.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 6;
        vector<vector<int>> connections = {{0,1},{1,3},{2,3},{4,0},{4,5}};
        int expected = 3;
        check<int>(1, sol.minReorder(n, connections), expected);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> connections = {{1,0},{1,2},{3,2},{3,4}};
        int expected = 2;
        check<int>(2, sol.minReorder(n, connections), expected);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> connections = {{1,0},{2,0}};
        int expected = 0;
        check<int>(3, sol.minReorder(n, connections), expected);
    }
    summary();
    return 0;
}
