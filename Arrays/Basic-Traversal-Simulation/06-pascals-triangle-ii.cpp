/*
 * Pascal's Triangle II
 * https://leetcode.com/problems/pascals-triangle-ii/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Given an integer rowIndex, return the rowIndex-th (0-indexed) row of Pascal's triangle.
 *
 * Example 1:
 *   Input:  rowIndex = 3
 *   Output: [1,3,3,1]
 *
 * Example 2:
 *   Input:  rowIndex = 0
 *   Output: [1]
 *
 * Example 3:
 *   Input:  rowIndex = 1
 *   Output: [1,1]
 *
 * Constraints:
 *   0 <= rowIndex <= 33
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int rowIndex = 3;
        vector<int> expected = {1,3,3,1};
        check<vector<int>>(1, sol.getRow(rowIndex), expected);
    }
    {  // Test 2
        int rowIndex = 0;
        vector<int> expected = {1};
        check<vector<int>>(2, sol.getRow(rowIndex), expected);
    }
    {  // Test 3
        int rowIndex = 1;
        vector<int> expected = {1,1};
        check<vector<int>>(3, sol.getRow(rowIndex), expected);
    }
    summary();
    return 0;
}
