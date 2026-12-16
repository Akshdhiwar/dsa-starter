/*
 * Evaluate Boolean Binary Tree
 * https://leetcode.com/problems/evaluate-boolean-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Full binary tree: leaves are 0 (False) or 1 (True); internal nodes are 2 (OR) or 3 (AND).
 *   Evaluate the tree and return the boolean result of the root.
 *
 * Example 1:
 *   Input:  root = vector<int>[2,1,3,null,null,0,1]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[0]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[3,1,0]
 *   Output: false
 *
 * Constraints:
 *   1 <= number of nodes <= 1000, 0 <= Node.val <= 3, every node has 0 or 2 children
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
    bool evaluateTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{2,1,3,N,N,0,1});
        bool expected = true;
        check<bool>(1, sol.evaluateTree(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{0});
        bool expected = false;
        check<bool>(2, sol.evaluateTree(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{3,1,0});
        bool expected = false;
        check<bool>(3, sol.evaluateTree(root), expected);
    }
    summary();
    return 0;
}
