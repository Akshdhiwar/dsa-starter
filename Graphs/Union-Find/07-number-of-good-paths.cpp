/*
 * Number of Good Paths
 * https://leetcode.com/problems/number-of-good-paths/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   A tree has n nodes with values vals[i]. A good path starts and ends at nodes with equal
 *   values and every node on the path has value <= the start value. A single node is a good
 *   path. Count distinct good paths (a path and its reverse count once).
 *
 * Example 1:
 *   Input:  vals = [1,3,2,1,3], edges = [[0,1],[0,2],[2,3],[2,4]]
 *   Output: 6
 *
 * Example 2:
 *   Input:  vals = [1,1,2,2,3], edges = [[0,1],[1,2],[2,3],[2,4]]
 *   Output: 7
 *
 * Example 3:
 *   Input:  vals = [1], edges = []
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 3*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfGoodPaths(vector<int>& vals, vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> vals = {1,3,2,1,3};
        vector<vector<int>> edges = {{0,1},{0,2},{2,3},{2,4}};
        int expected = 6;
        check<int>(1, sol.numberOfGoodPaths(vals, edges), expected);
    }
    {  // Test 2
        vector<int> vals = {1,1,2,2,3};
        vector<vector<int>> edges = {{0,1},{1,2},{2,3},{2,4}};
        int expected = 7;
        check<int>(2, sol.numberOfGoodPaths(vals, edges), expected);
    }
    {  // Test 3
        vector<int> vals = {1};
        vector<vector<int>> edges = {};
        int expected = 1;
        check<int>(3, sol.numberOfGoodPaths(vals, edges), expected);
    }
    summary();
    return 0;
}
