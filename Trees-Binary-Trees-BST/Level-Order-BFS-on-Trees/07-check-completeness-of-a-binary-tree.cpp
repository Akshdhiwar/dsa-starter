/*
 * Check Completeness of a Binary Tree
 * https://leetcode.com/problems/check-completeness-of-a-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Given the root of a binary tree, determine whether it is a complete binary tree (every
 *   level except possibly the last is full, and the last level's nodes are as far left as
 *   possible).
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3,4,5,6]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3,4,5,null,7]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[1]
 *   Output: true
 *
 * Constraints:
 *   1 <= number of nodes <= 100, 1 <= Node.val <= 1000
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
    bool isCompleteTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,6});
        bool expected = true;
        check<bool>(1, sol.isCompleteTree(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,N,7});
        bool expected = false;
        check<bool>(2, sol.isCompleteTree(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1});
        bool expected = true;
        check<bool>(3, sol.isCompleteTree(root), expected);
    }
    summary();
    return 0;
}
