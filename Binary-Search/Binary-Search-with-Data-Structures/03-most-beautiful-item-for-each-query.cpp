/*
 * Most Beautiful Item for Each Query
 * https://leetcode.com/problems/most-beautiful-item-for-each-query/
 * Topic: Binary Search  >  Pattern: Binary Search with Data Structures
 *
 * Problem:
 *   items[i] = [price_i, beauty_i]. For each queries[j], return the maximum beauty of an item
 *   whose price <= queries[j], or 0 if no such item exists.
 *
 * Example 1:
 *   Input:  items = [[1,2],[3,2],[2,4],[5,6],[3,5]], queries = [1,2,3,4,5,6]
 *   Output: [2,4,5,5,6,6]
 *
 * Example 2:
 *   Input:  items = [[1,2],[1,2],[1,3],[1,4]], queries = [1]
 *   Output: [4]
 *
 * Example 3:
 *   Input:  items = [[10,1000]], queries = [5]
 *   Output: [0]
 *
 * Constraints:
 *   1 <= items.length, queries.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> items = {{1,2},{3,2},{2,4},{5,6},{3,5}};
        vector<int> queries = {1,2,3,4,5,6};
        vector<int> expected = {2,4,5,5,6,6};
        check<vector<int>>(1, sol.maximumBeauty(items, queries), expected);
    }
    {  // Test 2
        vector<vector<int>> items = {{1,2},{1,2},{1,3},{1,4}};
        vector<int> queries = {1};
        vector<int> expected = {4};
        check<vector<int>>(2, sol.maximumBeauty(items, queries), expected);
    }
    {  // Test 3
        vector<vector<int>> items = {{10,1000}};
        vector<int> queries = {5};
        vector<int> expected = {0};
        check<vector<int>>(3, sol.maximumBeauty(items, queries), expected);
    }
    summary();
    return 0;
}
