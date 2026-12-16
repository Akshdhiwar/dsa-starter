/*
 * Find Closest Node to Given Two Nodes
 * https://leetcode.com/problems/find-closest-node-to-given-two-nodes/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   A directed graph of n nodes where each node has at most one outgoing edge: edges[i] is the
 *   node i points to, or -1. Return the index of the node reachable from both node1 and node2
 *   that minimizes max(dist1, dist2); break ties by the smallest index. Return -1 if no such
 *   node.
 *
 * Example 1:
 *   Input:  edges = [2,2,3,-1], node1 = 0, node2 = 1
 *   Output: 2
 *
 * Example 2:
 *   Input:  edges = [1,2,-1], node1 = 0, node2 = 2
 *   Output: 2
 *
 * Example 3:
 *   Input:  edges = [1,2,-1], node1 = 2, node2 = 0
 *   Output: 2
 *
 * Example 4:
 *   Input:  edges = [5,3,1,0,2,4,5], node1 = 3, node2 = 2
 *   Output: 3
 *
 * Constraints:
 *   2 <= n <= 10^5, -1 <= edges[i] < n, edges[i] != i.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> edges = {2,2,3,-1};
        int node1 = 0;
        int node2 = 1;
        int expected = 2;
        check<int>(1, sol.closestMeetingNode(edges, node1, node2), expected);
    }
    {  // Test 2
        vector<int> edges = {1,2,-1};
        int node1 = 0;
        int node2 = 2;
        int expected = 2;
        check<int>(2, sol.closestMeetingNode(edges, node1, node2), expected);
    }
    {  // Test 3
        vector<int> edges = {1,2,-1};
        int node1 = 2;
        int node2 = 0;
        int expected = 2;
        check<int>(3, sol.closestMeetingNode(edges, node1, node2), expected);
    }
    {  // Test 4
        vector<int> edges = {5,3,1,0,2,4,5};
        int node1 = 3;
        int node2 = 2;
        int expected = 3;
        check<int>(4, sol.closestMeetingNode(edges, node1, node2), expected);
    }
    summary();
    return 0;
}
