/*
 * Binary Tree Level Order Traversal
 * https://leetcode.com/problems/binary-tree-level-order-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Given the root of a binary tree, return the level order traversal of its nodes' values
 *   (left to right, level by level).
 *
 * Example 1:
 *   Input:  root = vector<int>[3,9,20,null,null,15,7]
 *   Output: [[3],[9,20],[15,7]]
 *
 * Example 2:
 *   Input:  root = vector<int>[1]
 *   Output: [[1]]
 *
 * Example 3:
 *   Input:  root = vector<int>[]
 *   Output: []
 *
 * Constraints:
 *   0 <= number of nodes <= 2000, -1000 <= Node.val <= 1000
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
    vector<vector<int>> levelOrder(TreeNode* root) {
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
        vector<vector<int>> expected = {{3},{9,20},{15,7}};
        check<vector<vector<int>>>(1, sol.levelOrder(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1});
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, sol.levelOrder(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.levelOrder(root), expected);
    }
    summary();
    return 0;
}
