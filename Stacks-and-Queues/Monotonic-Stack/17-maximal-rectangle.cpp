/*
 * Maximal Rectangle
 * https://leetcode.com/problems/maximal-rectangle/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Given a rows x cols binary matrix of '0' and '1' characters, find the largest rectangle
 *   containing only '1's and return its area.
 *
 * Example 1:
 *   Input:  matrix =
 *           [['1','0','1','0','0'],['1','0','1','1','1'],['1','1','1','1','1'],['1','0','0','1','0']]
 *   Output: 6
 *
 * Example 2:
 *   Input:  matrix = [['0']]
 *   Output: 0
 *
 * Example 3:
 *   Input:  matrix = [['1']]
 *   Output: 1
 *
 * Constraints:
 *   1 <= rows, cols <= 200
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<char>> matrix = {{'1','0','1','0','0'},{'1','0','1','1','1'},{'1','1','1','1','1'},{'1','0','0','1','0'}};
        int expected = 6;
        check<int>(1, sol.maximalRectangle(matrix), expected);
    }
    {  // Test 2
        vector<vector<char>> matrix = {{'0'}};
        int expected = 0;
        check<int>(2, sol.maximalRectangle(matrix), expected);
    }
    {  // Test 3
        vector<vector<char>> matrix = {{'1'}};
        int expected = 1;
        check<int>(3, sol.maximalRectangle(matrix), expected);
    }
    summary();
    return 0;
}
