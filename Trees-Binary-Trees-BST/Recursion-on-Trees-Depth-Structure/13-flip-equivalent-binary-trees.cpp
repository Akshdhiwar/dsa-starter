/*
 * Flip Equivalent Binary Trees
 * https://leetcode.com/problems/flip-equivalent-binary-trees/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Flip operation: choose a node and swap its left and right subtrees. Two trees are flip
 *   equivalent if one can be turned into the other with some number of flips. Return true if
 *   root1 and root2 are flip equivalent.
 *
 * Example 1:
 *   Input:  root1 = vector<int>[1,2,3,4,5,6,null,null,null,7,8], root2 =
 *           vector<int>[1,3,2,null,6,4,5,null,null,null,null,8,7]
 *   Output: true
 *
 * Example 2:
 *   Input:  root1 = vector<int>[], root2 = vector<int>[]
 *   Output: true
 *
 * Example 3:
 *   Input:  root1 = vector<int>[], root2 = vector<int>[1]
 *   Output: false
 *
 * Constraints:
 *   0 <= nodes in each tree <= 100, each tree has unique node values in [0, 99]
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
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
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
        TreeNode* root1 = buildTree(vector<int>{1,2,3,4,5,6,N,N,N,7,8});
        TreeNode* root2 = buildTree(vector<int>{1,3,2,N,6,4,5,N,N,N,N,8,7});
        bool expected = true;
        check<bool>(1, sol.flipEquiv(root1, root2), expected);
    }
    {  // Test 2
        TreeNode* root1 = buildTree(vector<int>{});
        TreeNode* root2 = buildTree(vector<int>{});
        bool expected = true;
        check<bool>(2, sol.flipEquiv(root1, root2), expected);
    }
    {  // Test 3
        TreeNode* root1 = buildTree(vector<int>{});
        TreeNode* root2 = buildTree(vector<int>{1});
        bool expected = false;
        check<bool>(3, sol.flipEquiv(root1, root2), expected);
    }
    summary();
    return 0;
}
