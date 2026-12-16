/*
 * Number of Ways to Arrive at Destination
 * https://leetcode.com/problems/number-of-ways-to-arrive-at-destination/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   n intersections (0..n-1) connected by bidirectional roads [u, v, time]. Return the number
 *   of ways to travel from 0 to n-1 in the shortest possible time, modulo 10^9 + 7.
 *
 * Example 1:
 *   Input:  n = 7, roads =
 *           [[0,6,7],[0,1,2],[1,2,3],[1,3,3],[6,3,3],[3,5,1],[6,5,1],[2,5,1],[0,4,5],[4,6,2]]
 *   Output: 4
 *
 * Example 2:
 *   Input:  n = 2, roads = [[1,0,10]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 7;
        vector<vector<int>> roads = {{0,6,7},{0,1,2},{1,2,3},{1,3,3},{6,3,3},{3,5,1},{6,5,1},{2,5,1},{0,4,5},{4,6,2}};
        int expected = 4;
        check<int>(1, sol.countPaths(n, roads), expected);
    }
    {  // Test 2
        int n = 2;
        vector<vector<int>> roads = {{1,0,10}};
        int expected = 1;
        check<int>(2, sol.countPaths(n, roads), expected);
    }
    summary();
    return 0;
}
