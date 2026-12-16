/*
 * Diameter of Binary Tree
 * https://leetcode.com/problems/diameter-of-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Return the length of the diameter of the tree: the longest path (counted in edges) between
 *   any two nodes, which may or may not pass through the root.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3,4,5]
 *   Output: 3
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2]
 *   Output: 1
 *
 * Example 3:
 *   Input:  root = vector<int>[1]
 *   Output: 0
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, -100 <= Node.val <= 100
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
    int diameterOfBinaryTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5});
        int expected = 3;
        check<int>(1, sol.diameterOfBinaryTree(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2});
        int expected = 1;
        check<int>(2, sol.diameterOfBinaryTree(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1});
        int expected = 0;
        check<int>(3, sol.diameterOfBinaryTree(root), expected);
    }
    summary();
    return 0;
}
