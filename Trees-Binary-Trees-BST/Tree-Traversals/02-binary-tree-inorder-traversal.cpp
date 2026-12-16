/*
 * Binary Tree Inorder Traversal
 * https://leetcode.com/problems/binary-tree-inorder-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Traversals
 *
 * Problem:
 *   Given the root of a binary tree, return the inorder traversal (left, root, right) of its
 *   nodes' values.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,null,2,3]
 *   Output: [1,3,2]
 *
 * Example 2:
 *   Input:  root = vector<int>[]
 *   Output: []
 *
 * Example 3:
 *   Input:  root = vector<int>[1,2,3,4,5,null,8,null,null,6,7,9]
 *   Output: [4,2,6,5,7,1,3,9,8]
 *
 * Constraints:
 *   0 <= number of nodes <= 100, -100 <= Node.val <= 100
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
    vector<int> inorderTraversal(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,N,2,3});
        vector<int> expected = {1,3,2};
        check<vector<int>>(1, sol.inorderTraversal(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{});
        vector<int> expected = {};
        check<vector<int>>(2, sol.inorderTraversal(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,N,8,N,N,6,7,9});
        vector<int> expected = {4,2,6,5,7,1,3,9,8};
        check<vector<int>>(3, sol.inorderTraversal(root), expected);
    }
    summary();
    return 0;
}
