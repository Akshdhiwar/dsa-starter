/*
 * Critical Connections in a Network
 * https://leetcode.com/problems/critical-connections-in-a-network/
 * Topic: Graphs  >  Pattern: Advanced Graph Algorithms
 *
 * Problem:
 *   n servers (0..n-1) connected by undirected connections [a, b]. A critical connection is
 *   one whose removal disconnects some servers. Return all critical connections in any order.
 *
 * Example 1:
 *   Input:  n = 4, connections = [[0,1],[1,2],[2,0],[1,3]]
 *   Output: [[1,3]]
 *
 * Example 2:
 *   Input:  n = 2, connections = [[0,1]]
 *   Output: [[0,1]]
 *
 * Constraints:
 *   2 <= n <= 10^5, the network is connected.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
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
        vector<vector<int>> connections = {{0,1},{1,2},{2,0},{1,3}};
        vector<vector<int>> expected = {{1,3}};
        check<vector<vector<int>>>(1, sol.criticalConnections(n, connections), expected, true);
    }
    {  // Test 2
        int n = 2;
        vector<vector<int>> connections = {{0,1}};
        vector<vector<int>> expected = {{0,1}};
        check<vector<vector<int>>>(2, sol.criticalConnections(n, connections), expected, true);
    }
    summary();
    return 0;
}
