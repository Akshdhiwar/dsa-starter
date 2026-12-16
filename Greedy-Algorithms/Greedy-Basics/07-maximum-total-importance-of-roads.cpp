/*
 * Maximum Total Importance of Roads
 * https://leetcode.com/problems/maximum-total-importance-of-roads/
 * Topic: Greedy Algorithms  >  Pattern: Greedy Basics
 *
 * Problem:
 *   n cities numbered 0..n-1 and bidirectional roads. Assign each city a distinct value from
 *   1..n. The importance of a road is the sum of its two cities' values. Return the maximum
 *   total importance of all roads.
 *
 * Example 1:
 *   Input:  n = 5, roads = [[0,1],[1,2],[2,3],[0,2],[1,3],[2,4]]
 *   Output: 43
 *
 * Example 2:
 *   Input:  n = 5, roads = [[0,3],[2,4],[1,3]]
 *   Output: 20
 *
 * Constraints:
 *   2 <= n <= 5*10^4, 1 <= roads.length <= 5*10^4, no duplicate roads
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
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
        vector<vector<int>> roads = {{0,1},{1,2},{2,3},{0,2},{1,3},{2,4}};
        long long expected = 43;
        check<long long>(1, sol.maximumImportance(n, roads), expected);
    }
    {  // Test 2
        int n = 5;
        vector<vector<int>> roads = {{0,3},{2,4},{1,3}};
        long long expected = 20;
        check<long long>(2, sol.maximumImportance(n, roads), expected);
    }
    summary();
    return 0;
}
