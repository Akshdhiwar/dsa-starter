/*
 * Cheapest Flights Within K Stops
 * https://leetcode.com/problems/cheapest-flights-within-k-stops/
 * Topic: Graphs  >  Pattern: Shortest Paths (Dijkstra / Bellman-Ford / Floyd-Warshall)
 *
 * Problem:
 *   flights[i] = [from, to, price] are directed flights between n cities. Return the cheapest
 *   price from src to dst with at most k stops, or -1 if there is no such route.
 *
 * Example 1:
 *   Input:  n = 4, flights = [[0,1,100],[1,2,100],[2,0,100],[1,3,600],[2,3,200]], src = 0, dst
 *           = 3, k = 1
 *   Output: 700
 *
 * Example 2:
 *   Input:  n = 3, flights = [[0,1,100],[1,2,100],[0,2,500]], src = 0, dst = 2, k = 1
 *   Output: 200
 *
 * Example 3:
 *   Input:  n = 3, flights = [[0,1,100],[1,2,100],[0,2,500]], src = 0, dst = 2, k = 0
 *   Output: 500
 *
 * Constraints:
 *   1 <= n <= 100, 0 <= k < n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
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
        vector<vector<int>> flights = {{0,1,100},{1,2,100},{2,0,100},{1,3,600},{2,3,200}};
        int src = 0;
        int dst = 3;
        int k = 1;
        int expected = 700;
        check<int>(1, sol.findCheapestPrice(n, flights, src, dst, k), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> flights = {{0,1,100},{1,2,100},{0,2,500}};
        int src = 0;
        int dst = 2;
        int k = 1;
        int expected = 200;
        check<int>(2, sol.findCheapestPrice(n, flights, src, dst, k), expected);
    }
    {  // Test 3
        int n = 3;
        vector<vector<int>> flights = {{0,1,100},{1,2,100},{0,2,500}};
        int src = 0;
        int dst = 2;
        int k = 0;
        int expected = 500;
        check<int>(3, sol.findCheapestPrice(n, flights, src, dst, k), expected);
    }
    summary();
    return 0;
}
