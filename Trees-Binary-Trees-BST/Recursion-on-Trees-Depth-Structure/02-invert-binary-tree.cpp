/*
 * Invert Binary Tree
 * https://leetcode.com/problems/invert-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given the root of a binary tree, invert the tree (swap left and right children at every
 *   node), and return its root.
 *
 * Examples:
 *   See the test cases in main() below.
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
    TreeNode* invertTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{4,2,7,1,3,6,9});
        check<vector<int>>(1, treeToVec(sol.invertTree(root)), vector<int>{4,7,2,9,6,3,1});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{2,1,3});
        check<vector<int>>(2, treeToVec(sol.invertTree(root)), vector<int>{2,3,1});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        check<vector<int>>(3, treeToVec(sol.invertTree(root)), vector<int>{});
    }
    summary();
    return 0;
}
