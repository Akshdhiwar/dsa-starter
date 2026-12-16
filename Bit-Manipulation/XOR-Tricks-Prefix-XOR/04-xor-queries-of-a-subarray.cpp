/*
 * XOR Queries of a Subarray
 * https://leetcode.com/problems/xor-queries-of-a-subarray/
 * Topic: Bit Manipulation  >  Pattern: XOR Tricks & Prefix XOR
 *
 * Problem:
 *   For each query [left, right], compute the XOR of arr[left..right] and return the answers.
 *
 * Example 1:
 *   Input:  arr = [1,3,4,8], queries = [[0,1],[1,2],[0,3],[3,3]]
 *   Output: [2,7,14,8]
 *
 * Example 2:
 *   Input:  arr = [4,8,2,10], queries = [[2,3],[1,3],[0,0],[0,3]]
 *   Output: [8,0,4,4]
 *
 * Constraints:
 *   1 <= arr.length, queries.length <= 3*10^4, 1 <= arr[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> arr = {1,3,4,8};
        vector<vector<int>> queries = {{0,1},{1,2},{0,3},{3,3}};
        vector<int> expected = {2,7,14,8};
        check<vector<int>>(1, sol.xorQueries(arr, queries), expected);
    }
    {  // Test 2
        vector<int> arr = {4,8,2,10};
        vector<vector<int>> queries = {{2,3},{1,3},{0,0},{0,3}};
        vector<int> expected = {8,0,4,4};
        check<vector<int>>(2, sol.xorQueries(arr, queries), expected);
    }
    summary();
    return 0;
}
