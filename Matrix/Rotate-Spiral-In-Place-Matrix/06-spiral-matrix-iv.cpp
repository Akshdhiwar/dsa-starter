/*
 * Spiral Matrix IV
 * https://leetcode.com/problems/spiral-matrix-iv/
 * Topic: Matrix  >  Pattern: Rotate, Spiral & In-Place Matrix
 *
 * Problem:
 *   You are given two integers m and n, and the head of a linked list. Generate an m x n
 *   matrix that contains the integers in the linked list presented in spiral order
 *   (clockwise), starting from the top-left of the matrix. If there are remaining empty
 *   spaces, fill them with -1. Return the generated matrix.
 *
 * Example 1:
 *   Input:  m = 3, n = 5, head = [3,0,2,6,8,1,7,9,4,2,5,5,0]
 *   Output: [[3,0,2,6,8],[5,0,-1,-1,1],[5,2,4,9,7]]
 *
 * Example 2:
 *   Input:  m = 1, n = 4, head = [0,1,2]
 *   Output: [[0,1,2,-1]]
 *
 * Constraints:
 *   1 <= m, n <= 10^5, 1 <= m * n <= 10^5, the number of nodes in the list is in [1, m * n], 0
 *   <= Node.val <= 1000
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/list.h"

int main() {
    Solution sol;
    {  // Test 1
        int m = 3;
        int n = 5;
        ListNode* head = buildList({3,0,2,6,8,1,7,9,4,2,5,5,0});
        vector<vector<int>> expected = {{3,0,2,6,8},{5,0,-1,-1,1},{5,2,4,9,7}};
        check<vector<vector<int>>>(1, sol.spiralMatrix(m, n, head), expected);
    }
    {  // Test 2
        int m = 1;
        int n = 4;
        ListNode* head = buildList({0,1,2});
        vector<vector<int>> expected = {{0,1,2,-1}};
        check<vector<vector<int>>>(2, sol.spiralMatrix(m, n, head), expected);
    }
    summary();
    return 0;
}
