/*
 * Construct Binary Tree from Preorder and Postorder Traversal
 * https://leetcode.com/problems/construct-binary-tree-from-preorder-and-postorder-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Construction
 *
 * Problem:
 *   Given preorder and postorder traversals of a binary tree with distinct values, reconstruct
 *   and return it. If multiple answers exist, any is accepted (tests use inputs with a unique
 *   answer).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= preorder.length <= 30, 1 <= preorder[i] <= preorder.length, unique values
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
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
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
        vector<int> preorder = {1,2,4,5,3,6,7};
        vector<int> postorder = {4,5,2,6,7,3,1};
        check<vector<int>>(1, treeToVec(sol.constructFromPrePost(preorder, postorder)), vector<int>{1,2,3,4,5,6,7});
    }
    {  // Test 2
        vector<int> preorder = {1};
        vector<int> postorder = {1};
        check<vector<int>>(2, treeToVec(sol.constructFromPrePost(preorder, postorder)), vector<int>{1});
    }
    {  // Test 3
        vector<int> preorder = {1,2,3};
        vector<int> postorder = {2,3,1};
        check<vector<int>>(3, treeToVec(sol.constructFromPrePost(preorder, postorder)), vector<int>{1,2,3});
    }
    summary();
    return 0;
}
