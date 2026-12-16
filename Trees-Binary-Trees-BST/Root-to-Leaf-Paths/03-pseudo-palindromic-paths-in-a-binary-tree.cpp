/*
 * Pseudo-Palindromic Paths in a Binary Tree
 * https://leetcode.com/problems/pseudo-palindromic-paths-in-a-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Root-to-Leaf Paths
 *
 * Problem:
 *   Node values are digits 1-9. A root-to-leaf path is pseudo-palindromic if some permutation
 *   of its node values forms a palindrome. Return the number of pseudo- palindromic
 *   root-to-leaf paths.
 *
 * Example 1:
 *   Input:  root = vector<int>[2,3,1,3,1,null,1]
 *   Output: 2
 *
 * Example 2:
 *   Input:  root = vector<int>[2,1,1,1,3,null,null,null,null,null,1]
 *   Output: 1
 *
 * Example 3:
 *   Input:  root = vector<int>[9]
 *   Output: 1
 *
 * Constraints:
 *   1 <= number of nodes <= 10^5, 1 <= Node.val <= 9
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
    int pseudoPalindromicPaths(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{2,3,1,3,1,N,1});
        int expected = 2;
        check<int>(1, sol.pseudoPalindromicPaths(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{2,1,1,1,3,N,N,N,N,N,1});
        int expected = 1;
        check<int>(2, sol.pseudoPalindromicPaths(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{9});
        int expected = 1;
        check<int>(3, sol.pseudoPalindromicPaths(root), expected);
    }
    summary();
    return 0;
}
