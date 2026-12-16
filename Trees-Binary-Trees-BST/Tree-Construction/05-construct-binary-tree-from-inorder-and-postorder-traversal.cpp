/*
 * Construct Binary Tree from Inorder and Postorder Traversal
 * https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Construction
 *
 * Problem:
 *   Given two integer arrays inorder and postorder (traversals of the same binary tree with
 *   unique values), construct and return the binary tree.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= inorder.length <= 3000, postorder.length == inorder.length, -3000 <= values <= 3000,
 *   unique values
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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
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
        vector<int> inorder = {9,3,15,20,7};
        vector<int> postorder = {9,15,7,20,3};
        check<vector<int>>(1, treeToVec(sol.buildTree(inorder, postorder)), vector<int>{3,9,20,N,N,15,7});
    }
    {  // Test 2
        vector<int> inorder = {-1};
        vector<int> postorder = {-1};
        check<vector<int>>(2, treeToVec(sol.buildTree(inorder, postorder)), vector<int>{-1});
    }
    {  // Test 3
        vector<int> inorder = {3,2,1};
        vector<int> postorder = {3,2,1};
        check<vector<int>>(3, treeToVec(sol.buildTree(inorder, postorder)), vector<int>{1,2,N,3});
    }
    summary();
    return 0;
}
