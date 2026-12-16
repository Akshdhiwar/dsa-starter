/*
 * Flatten Binary Tree to Linked List
 * https://leetcode.com/problems/flatten-binary-tree-to-linked-list/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Restructuring
 *
 * Problem:
 *   Flatten the binary tree to a 'linked list' in place: the list uses the right pointer as
 *   next, left is always null, and the order is the preorder traversal of the tree.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= number of nodes <= 2000, -100 <= Node.val <= 100. Follow-up: O(1) extra space.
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
    void flatten(TreeNode* root) {
        // TODO: write your logic here
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"
#include "../../_include/tree.h"

int main() {
    Solution sol;
    {  // Test 1
        TreeNode* root = buildTree(vector<int>{1,2,5,3,4,N,6});
        sol.flatten(root);
        check<vector<int>>(1, treeToVec(root), vector<int>{1,N,2,N,3,N,4,N,5,N,6});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{});
        sol.flatten(root);
        check<vector<int>>(2, treeToVec(root), vector<int>{});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{0});
        sol.flatten(root);
        check<vector<int>>(3, treeToVec(root), vector<int>{0});
    }
    summary();
    return 0;
}
