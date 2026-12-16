/*
 * Validate Binary Tree Nodes
 * https://leetcode.com/problems/validate-binary-tree-nodes/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Trees as Graphs (Parent Links, Distances)
 *
 * Problem:
 *   There are n binary tree nodes numbered 0 to n-1; node i has children leftChild[i] and
 *   rightChild[i] (-1 means no child). Return true if and only if all the given nodes form
 *   exactly one valid binary tree.
 *
 * Example 1:
 *   Input:  n = 4, leftChild = [1,-1,3,-1], rightChild = [2,-1,-1,-1]
 *   Output: true
 *
 * Example 2:
 *   Input:  n = 4, leftChild = [1,-1,3,-1], rightChild = [2,3,-1,-1]
 *   Output: false
 *
 * Example 3:
 *   Input:  n = 2, leftChild = [1,0], rightChild = [-1,-1]
 *   Output: false
 *
 * Constraints:
 *   1 <= n <= 10^4, leftChild.length == rightChild.length == n, -1 <= leftChild[i],
 *   rightChild[i] <= n - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 4;
        vector<int> leftChild = {1,-1,3,-1};
        vector<int> rightChild = {2,-1,-1,-1};
        bool expected = true;
        check<bool>(1, sol.validateBinaryTreeNodes(n, leftChild, rightChild), expected);
    }
    {  // Test 2
        int n = 4;
        vector<int> leftChild = {1,-1,3,-1};
        vector<int> rightChild = {2,3,-1,-1};
        bool expected = false;
        check<bool>(2, sol.validateBinaryTreeNodes(n, leftChild, rightChild), expected);
    }
    {  // Test 3
        int n = 2;
        vector<int> leftChild = {1,0};
        vector<int> rightChild = {-1,-1};
        bool expected = false;
        check<bool>(3, sol.validateBinaryTreeNodes(n, leftChild, rightChild), expected);
    }
    summary();
    return 0;
}
