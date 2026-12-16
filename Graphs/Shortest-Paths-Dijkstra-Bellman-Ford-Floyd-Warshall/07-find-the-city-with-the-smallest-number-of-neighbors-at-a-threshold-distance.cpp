/*
 * Find the City With the Smallest Number of Neighbors at a Threshold Distance
 * https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   n cities with weighted bidirectional edges [from, to, weight]. Return the city with the
 *   fewest cities reachable within distanceThreshold; on ties return the city with the
 *   greatest number.
 *
 * Example 1:
 *   Input:  n = 4, edges = [[0,1,3],[1,2,1],[1,3,4],[2,3,1]], distanceThreshold = 4
 *   Output: 3
 *
 * Example 2:
 *   Input:  n = 5, edges = [[0,1,2],[0,4,8],[1,2,3],[1,4,2],[2,3,1],[3,4,1]],
 *           distanceThreshold = 2
 *   Output: 0
 *
 * Constraints:
 *   2 <= n <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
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
        vector<vector<int>> edges = {{0,1,3},{1,2,1},{1,3,4},{2,3,1}};
        int distanceThreshold = 4;
        int expected = 3;
        check<int>(1, sol.findTheCity(n, edges, distanceThreshold), expected);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> edges = {{0,1,2},{0,4,8},{1,2,3},{1,4,2},{2,3,1},{3,4,1}};
        int distanceThreshold = 2;
        int expected = 0;
        check<int>(2, sol.findTheCity(n, edges, distanceThreshold), expected);
    }
    summary();
    return 0;
}
