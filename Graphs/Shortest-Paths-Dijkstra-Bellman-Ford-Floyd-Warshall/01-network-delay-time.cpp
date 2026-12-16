/*
 * Network Delay Time
 * https://leetcode.com/problems/network-delay-time/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   times[i] = [u, v, w] is a directed edge with travel time w in a network of n nodes (1..n).
 *   A signal is sent from node k. Return the minimum time for all nodes to receive it, or -1
 *   if impossible.
 *
 * Example 1:
 *   Input:  times = [[2,1,1],[2,3,1],[3,4,1]], n = 4, k = 2
 *   Output: 2
 *
 * Example 2:
 *   Input:  times = [[1,2,1]], n = 2, k = 1
 *   Output: 1
 *
 * Example 3:
 *   Input:  times = [[1,2,1]], n = 2, k = 2
 *   Output: -1
 *
 * Constraints:
 *   1 <= k <= n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> times = {{2,1,1},{2,3,1},{3,4,1}};
        int n = 4;
        int k = 2;
        int expected = 2;
        check<int>(1, sol.networkDelayTime(times, n, k), expected);
    }
    {  // Test 2
        vector<vector<int>> times = {{1,2,1}};
        int n = 2;
        int k = 1;
        int expected = 1;
        check<int>(2, sol.networkDelayTime(times, n, k), expected);
    }
    {  // Test 3
        vector<vector<int>> times = {{1,2,1}};
        int n = 2;
        int k = 2;
        int expected = -1;
        check<int>(3, sol.networkDelayTime(times, n, k), expected);
    }
    summary();
    return 0;
}
