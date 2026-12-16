/*
 * Vertical Order Traversal of a Binary Tree
 * https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Vertical, Boundary & Diagonal Views
 *
 * Problem:
 *   Return the vertical order traversal: columns from left to right; within a column, nodes
 *   sorted top to bottom, and ties on the same row and column are broken by value (smaller
 *   first). Root is at (0,0); left child at (row+1,col-1), right child at (row+1,col+1).
 *
 * Example 1:
 *   Input:  root = vector<int>[3,9,20,null,null,15,7]
 *   Output: [[9],[3,15],[20],[7]]
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3,4,5,6,7]
 *   Output: [[4],[2],[1,5,6],[3],[7]]
 *
 * Example 3:
 *   Input:  root = vector<int>[1,2,3,4,6,5,7]
 *   Output: [[4],[2],[1,5,6],[3],[7]]
 *
 * Constraints:
 *   1 <= number of nodes <= 1000, 0 <= Node.val <= 1000
 */

#include <bits/stdc++.h>
using namespace std;


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};



TreeNode* findNode(TreeNode* root, int v) {
    if (!root) return nullptr;
    if (root->val == v) return root;
    TreeNode* l = findNode(root->left, v);
    return l ? l : findNode(root->right, v);
}

class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree(vector<int>{3,9,20,N,N,15,7});
        vector<vector<int>> expected = {{9},{3,15},{20},{7}};
        check<vector<vector<int>>>(1, sol.verticalTraversal(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,6,7});
        vector<vector<int>> expected = {{4},{2},{1,5,6},{3},{7}};
        check<vector<vector<int>>>(2, sol.verticalTraversal(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,2,3,4,6,5,7});
        vector<vector<int>> expected = {{4},{2},{1,5,6},{3},{7}};
        check<vector<vector<int>>>(3, sol.verticalTraversal(root), expected);
    }
    summary();
    return 0;
}
