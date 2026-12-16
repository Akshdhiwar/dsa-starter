/*
 * Number of Operations to Make Network Connected
 * https://leetcode.com/problems/number-of-operations-to-make-network-connected/
 * Topic: Graphs  >  Pattern: Connected Components
 *
 * Problem:
 *   n computers (0..n-1) with connections[i] = [a, b] cables. In one operation you may remove
 *   a cable between two directly connected computers and place it between any two disconnected
 *   computers. Return the minimum number of operations needed to connect all computers, or -1
 *   if impossible.
 *
 * Example 1:
 *   Input:  n = 4, connections = [[0,1],[0,2],[1,2]]
 *   Output: 1
 *
 * Example 2:
 *   Input:  n = 6, connections = [[0,1],[0,2],[0,3],[1,2],[1,3]]
 *   Output: 2
 *
 * Example 3:
 *   Input:  n = 6, connections = [[0,1],[0,2],[0,3],[1,2]]
 *   Output: -1
 *
 * Constraints:
 *   1 <= n <= 10^5, 1 <= connections.length <= min(n*(n-1)/2, 10^5), no repeated connections.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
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
        vector<vector<int>> connections = {{0,1},{0,2},{1,2}};
        int expected = 1;
        check<int>(1, sol.makeConnected(n, connections), expected);
    }
    {  // Test 2
        int n = 6;
        vector<vector<int>> connections = {{0,1},{0,2},{0,3},{1,2},{1,3}};
        int expected = 2;
        check<int>(2, sol.makeConnected(n, connections), expected);
    }
    {  // Test 3
        int n = 6;
        vector<vector<int>> connections = {{0,1},{0,2},{0,3},{1,2}};
        int expected = -1;
        check<int>(3, sol.makeConnected(n, connections), expected);
    }
    summary();
    return 0;
}
