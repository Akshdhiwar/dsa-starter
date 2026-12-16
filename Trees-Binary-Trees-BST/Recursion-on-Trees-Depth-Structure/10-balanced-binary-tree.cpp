/*
 * Balanced Binary Tree
 * https://leetcode.com/problems/balanced-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given a binary tree, determine if it is height-balanced (the depths of the two subtrees of
 *   every node differ by at most one).
 *
 * Example 1:
 *   Input:  root = vector<int>[3,9,20,null,null,15,7]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,2,3,3,null,null,4,4]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[]
 *   Output: true
 *
 * Constraints:
 *   0 <= number of nodes <= 5000, -10^4 <= Node.val <= 10^4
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
    bool isBalanced(TreeNode* root) {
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
        bool expected = true;
        check<bool>(1, sol.isBalanced(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,2,3,3,N,N,4,4});
        bool expected = false;
        check<bool>(2, sol.isBalanced(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        bool expected = true;
        check<bool>(3, sol.isBalanced(root), expected);
    }
    summary();
    return 0;
}
