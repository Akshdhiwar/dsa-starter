/*
 * Minimum Time to Collect All Apples in a Tree
 * https://leetcode.com/problems/minimum-time-to-collect-all-apples-in-a-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * Problem:
 *   An undirected tree has n vertices (0..n-1) rooted at 0. Walking one edge costs 1 second.
 *   Return the minimum time to collect all apples (hasApple[i] is true if vertex i has an
 *   apple) starting at vertex 0 and returning to vertex 0.
 *
 * Example 1:
 *   Input:  n = 7, edges = [[0,1],[0,2],[1,4],[1,5],[2,3],[2,6]], hasApple =
 *           [false,false,true,false,true,true,false]
 *   Output: 8
 *
 * Example 2:
 *   Input:  n = 7, edges = [[0,1],[0,2],[1,4],[1,5],[2,3],[2,6]], hasApple =
 *           [false,false,true,false,false,true,false]
 *   Output: 6
 *
 * Example 3:
 *   Input:  n = 7, edges = [[0,1],[0,2],[1,4],[1,5],[2,3],[2,6]], hasApple =
 *           [false,false,false,false,false,false,false]
 *   Output: 0
 *
 * Constraints:
 *   1 <= n <= 10^5, edges.length == n - 1, hasApple.length == n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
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
        vector<vector<int>> edges = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
        vector<bool> hasApple = {false,false,true,false,true,true,false};
        int expected = 8;
        check<int>(1, sol.minTime(n, edges, hasApple), expected);
    }
    {  // Test 2
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
        vector<bool> hasApple = {false,false,true,false,false,true,false};
        int expected = 6;
        check<int>(2, sol.minTime(n, edges, hasApple), expected);
    }
    {  // Test 3
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,4},{1,5},{2,3},{2,6}};
        vector<bool> hasApple = {false,false,false,false,false,false,false};
        int expected = 0;
        check<int>(3, sol.minTime(n, edges, hasApple), expected);
    }
    summary();
    return 0;
}
