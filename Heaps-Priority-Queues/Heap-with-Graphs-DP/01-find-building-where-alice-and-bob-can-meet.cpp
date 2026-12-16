/*
 * Find Building Where Alice and Bob Can Meet
 * https://leetcode.com/problems/find-building-where-alice-and-bob-can-meet/
 * Topic: Heaps / Priority Queues  >  Pattern: Heap with Graphs / DP
 *
 * Problem:
 *   heights[i] is the height of the i-th building. A person in building i can move to any
 *   building j > i if heights[i] < heights[j]. For each query [a_i, b_i], Alice starts at a_i
 *   and Bob at b_i; find the index of the leftmost building where both can meet, or -1 if they
 *   cannot.
 *
 * Example 1:
 *   Input:  heights = [6,4,8,5,2,7], queries = [[0,1],[0,3],[2,4],[3,4],[2,2]]
 *   Output: [2,5,-1,5,2]
 *
 * Example 2:
 *   Input:  heights = [5,3,8,2,6,1,4,6], queries = [[0,7],[3,5],[5,2],[3,0],[1,6]]
 *   Output: [7,6,-1,4,6]
 *
 * Constraints:
 *   1 <= heights.length <= 5*10^4, 1 <= heights[i] <= 10^9, 1 <= queries.length <= 5*10^4, 0
 *   <= a_i, b_i < heights.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> leftmostBuildingQueries(vector<int>& heights, vector<vector<int>>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> heights = {6,4,8,5,2,7};
        vector<vector<int>> queries = {{0,1},{0,3},{2,4},{3,4},{2,2}};
        vector<int> expected = {2,5,-1,5,2};
        check<vector<int>>(1, sol.leftmostBuildingQueries(heights, queries), expected);
    }
    {  // Test 2
        vector<int> heights = {5,3,8,2,6,1,4,6};
        vector<vector<int>> queries = {{0,7},{3,5},{5,2},{3,0},{1,6}};
        vector<int> expected = {7,6,-1,4,6};
        check<vector<int>>(2, sol.leftmostBuildingQueries(heights, queries), expected);
    }
    summary();
    return 0;
}
