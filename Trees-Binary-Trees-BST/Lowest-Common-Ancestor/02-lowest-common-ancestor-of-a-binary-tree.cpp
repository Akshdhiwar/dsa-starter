/*
 * Lowest Common Ancestor of a Binary Tree
 * https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Lowest Common Ancestor
 *
 * Problem:
 *   Given a binary tree, find the lowest common ancestor (LCA) of two given nodes p and q. A
 *   node can be a descendant of itself. (In the tests p and q are looked up by value in the
 *   tree; the result is compared by value.)
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   2 <= number of nodes <= 10^5, -10^9 <= Node.val <= 10^9, unique values, p != q, both exist
 *   in the tree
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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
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
        TreeNode* root = buildTree(vector<int>{3,5,1,6,2,0,8,N,N,7,4});
        TreeNode* p = findNode(root, 5);
        TreeNode* q = findNode(root, 1);
        TreeNode* got = sol.lowestCommonAncestor(root, p, q);
        check<int>(1, got ? got->val : INT_MIN, 3);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{3,5,1,6,2,0,8,N,N,7,4});
        TreeNode* p = findNode(root, 5);
        TreeNode* q = findNode(root, 4);
        TreeNode* got = sol.lowestCommonAncestor(root, p, q);
        check<int>(2, got ? got->val : INT_MIN, 5);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,2});
        TreeNode* p = findNode(root, 1);
        TreeNode* q = findNode(root, 2);
        TreeNode* got = sol.lowestCommonAncestor(root, p, q);
        check<int>(3, got ? got->val : INT_MIN, 1);
    }
    summary();
    return 0;
}
