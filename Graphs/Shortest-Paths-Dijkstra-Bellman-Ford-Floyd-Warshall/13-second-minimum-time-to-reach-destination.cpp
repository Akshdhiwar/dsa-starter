/*
 * Second Minimum Time to Reach Destination
 * https://leetcode.com/problems/second-minimum-time-to-reach-destination/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   A connected bidirectional graph of n vertices (1..n). Each edge takes `time` minutes;
 *   every vertex has a signal that switches green/red every `change` minutes (green at start).
 *   You can wait at a vertex for green. Return the second minimum (strictly larger than the
 *   minimum) time to go from 1 to n.
 *
 * Example 1:
 *   Input:  n = 5, edges = [[1,2],[1,3],[1,4],[3,4],[4,5]], time = 3, change = 5
 *   Output: 13
 *
 * Example 2:
 *   Input:  n = 2, edges = [[1,2]], time = 3, change = 2
 *   Output: 11
 *
 * Constraints:
 *   2 <= n <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        vector<vector<int>> edges = {{1,2},{1,3},{1,4},{3,4},{4,5}};
        int time = 3;
        int change = 5;
        int expected = 13;
        check<int>(1, sol.secondMinimum(n, edges, time, change), expected);
    }
    {  // Test 2
        int n = 2;
        vector<vector<int>> edges = {{1,2}};
        int time = 3;
        int change = 2;
        int expected = 11;
        check<int>(2, sol.secondMinimum(n, edges, time, change), expected);
    }
    summary();
    return 0;
}
