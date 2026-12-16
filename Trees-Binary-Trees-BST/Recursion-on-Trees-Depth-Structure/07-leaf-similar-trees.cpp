/*
 * Leaf-Similar Trees
 * https://leetcode.com/problems/leaf-similar-trees/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Two binary trees are leaf-similar if their leaf value sequences (read left to right) are
 *   the same. Return true if the two trees are leaf-similar.
 *
 * Example 1:
 *   Input:  root1 = vector<int>[3,5,1,6,2,9,8,null,null,7,4], root2 =
 *           vector<int>[3,5,1,6,7,4,2,null,null,null,null,null,null,9,8]
 *   Output: true
 *
 * Example 2:
 *   Input:  root1 = vector<int>[1,2,3], root2 = vector<int>[1,3,2]
 *   Output: false
 *
 * Constraints:
 *   1 <= nodes in each tree <= 200, 0 <= Node.val <= 200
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
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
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
        TreeNode* root1 = buildTree(vector<int>{3,5,1,6,2,9,8,N,N,7,4});
        TreeNode* root2 = buildTree(vector<int>{3,5,1,6,7,4,2,N,N,N,N,N,N,9,8});
        bool expected = true;
        check<bool>(1, sol.leafSimilar(root1, root2), expected);
    }
    {  // Test 2
        TreeNode* root1 = buildTree(vector<int>{1,2,3});
        TreeNode* root2 = buildTree(vector<int>{1,3,2});
        bool expected = false;
        check<bool>(2, sol.leafSimilar(root1, root2), expected);
    }
    summary();
    return 0;
}
