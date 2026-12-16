/*
 * Subtree of Another Tree
 * https://leetcode.com/problems/subtree-of-another-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given the roots of two binary trees root and subRoot, return true if there is a subtree of
 *   root with the same structure and node values as subRoot.
 *
 * Example 1:
 *   Input:  root = vector<int>[3,4,5,1,2], subRoot = vector<int>[4,1,2]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[3,4,5,1,2,null,null,null,null,0], subRoot = vector<int>[4,1,2]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[1,1], subRoot = vector<int>[1]
 *   Output: true
 *
 * Constraints:
 *   1 <= nodes in root <= 2000, 1 <= nodes in subRoot <= 1000, -10^4 <= Node.val <= 10^4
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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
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
        TreeNode* root = buildTree(vector<int>{3,4,5,1,2});
        TreeNode* subRoot = buildTree(vector<int>{4,1,2});
        bool expected = true;
        check<bool>(1, sol.isSubtree(root, subRoot), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{3,4,5,1,2,N,N,N,N,0});
        TreeNode* subRoot = buildTree(vector<int>{4,1,2});
        bool expected = false;
        check<bool>(2, sol.isSubtree(root, subRoot), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,1});
        TreeNode* subRoot = buildTree(vector<int>{1});
        bool expected = true;
        check<bool>(3, sol.isSubtree(root, subRoot), expected);
    }
    summary();
    return 0;
}
