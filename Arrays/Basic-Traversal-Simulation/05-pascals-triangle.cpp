/*
 * Pascals Triangle
 * https://leetcode.com/problems/pascals-triangle/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Given numRows, return the first numRows of Pascal's triangle, where each number is the sum
 *   of the two numbers directly above it.
 *
 * Example 1:
 *   Input:  numRows = 5
 *   Output: [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]
 *
 * Example 2:
 *   Input:  numRows = 1
 *   Output: [[1]]
 *
 * Constraints:
 *   1 <= numRows <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int numRows = 5;
        vector<vector<int>> expected = {{1},{1,1},{1,2,1},{1,3,3,1},{1,4,6,4,1}};
        check<vector<vector<int>>>(1, sol.generate(numRows), expected);
    }
    {  // Test 2
        int numRows = 1;
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, sol.generate(numRows), expected);
    }
    summary();
    return 0;
}
