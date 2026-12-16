/*
 * Construct Binary Search Tree from Preorder Traversal
 * https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Construction
 *
 * Problem:
 *   Given an array of integers preorder (the preorder traversal of a BST with distinct
 *   values), construct the BST and return its root.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= preorder.length <= 100, 1 <= preorder[i] <= 1000, unique values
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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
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
        vector<int> preorder = {8,5,1,7,10,12};
        check<vector<int>>(1, treeToVec(sol.bstFromPreorder(preorder)), vector<int>{8,5,10,1,7,N,12});
    }
    {  // Test 2
        vector<int> preorder = {1,3};
        check<vector<int>>(2, treeToVec(sol.bstFromPreorder(preorder)), vector<int>{1,N,3});
    }
    {  // Test 3
        vector<int> preorder = {4};
        check<vector<int>>(3, treeToVec(sol.bstFromPreorder(preorder)), vector<int>{4});
    }
    summary();
    return 0;
}
