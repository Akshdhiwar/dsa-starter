/*
 * Redundant Connection
 * https://leetcode.com/problems/redundant-connection/
 * Topic: Graphs  >  Pattern: Union Find
 *
 * Problem:
 *   A tree with n nodes (1..n) had one extra edge added, producing the given edges. Return the
 *   edge that can be removed so the result is a tree; if several answers exist, return the one
 *   that occurs last in the input.
 *
 * Example 1:
 *   Input:  edges = [[1,2],[1,3],[2,3]]
 *   Output: [2,3]
 *
 * Example 2:
 *   Input:  edges = [[1,2],[2,3],[3,4],[1,4],[1,5]]
 *   Output: [1,4]
 *
 * Constraints:
 *   3 <= n <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> edges = {{1,2},{1,3},{2,3}};
        vector<int> expected = {2,3};
        check<vector<int>>(1, sol.findRedundantConnection(edges), expected);
    }
    {  // Test 2
        vector<vector<int>> edges = {{1,2},{2,3},{3,4},{1,4},{1,5}};
        vector<int> expected = {1,4};
        check<vector<int>>(2, sol.findRedundantConnection(edges), expected);
    }
    summary();
    return 0;
}
