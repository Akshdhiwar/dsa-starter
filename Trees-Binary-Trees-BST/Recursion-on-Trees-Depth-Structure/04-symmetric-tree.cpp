/*
 * Symmetric Tree
 * https://leetcode.com/problems/symmetric-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given the root of a binary tree, check whether it is a mirror of itself (symmetric around
 *   its center).
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,2,3,4,4,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,2,null,3,null,3]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[1]
 *   Output: true
 *
 * Constraints:
 *   1 <= number of nodes <= 1000, -100 <= Node.val <= 100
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
    bool isSymmetric(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,2,3,4,4,3});
        bool expected = true;
        check<bool>(1, sol.isSymmetric(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,2,N,3,N,3});
        bool expected = false;
        check<bool>(2, sol.isSymmetric(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1});
        bool expected = true;
        check<bool>(3, sol.isSymmetric(root), expected);
    }
    summary();
    return 0;
}
