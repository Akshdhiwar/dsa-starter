/*
 * Most Profitable Path in a Tree
 * https://leetcode.com/problems/most-profitable-path-in-a-tree/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   An undirected tree rooted at 0 with n nodes. amount[i] is the gate price (negative, you
 *   pay) or cash reward (positive) at node i. Alice starts at 0 and walks to a leaf; Bob
 *   starts at node bob and walks toward 0, both moving one step per second. If they reach a
 *   node at the same time they split the amount; if one has already opened a gate it is free
 *   for the other. Return the maximum net income Alice can get walking to some leaf.
 *
 * Example 1:
 *   Input:  edges = [[0,1],[1,2],[1,3],[3,4]], bob = 3, amount = [-2,4,2,-4,6]
 *   Output: 6
 *
 * Example 2:
 *   Input:  edges = [[0,1]], bob = 1, amount = [-7280,2350]
 *   Output: -7280
 *
 * Constraints:
 *   2 <= n <= 10^5, edges.length == n-1, amount[i] is even, -10^4 <= amount[i] <= 10^4.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> edges = {{0,1},{1,2},{1,3},{3,4}};
        int bob = 3;
        vector<int> amount = {-2,4,2,-4,6};
        int expected = 6;
        check<int>(1, sol.mostProfitablePath(edges, bob, amount), expected);
    }
    {  // Test 2
        vector<vector<int>> edges = {{0,1}};
        int bob = 1;
        vector<int> amount = {-7280,2350};
        int expected = -7280;
        check<int>(2, sol.mostProfitablePath(edges, bob, amount), expected);
    }
    summary();
    return 0;
}
