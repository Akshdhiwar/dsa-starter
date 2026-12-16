/*
 * Count Good Nodes In Binary Tree
 * https://leetcode.com/problems/count-good-nodes-in-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   A node X is good if on the path from the root to X there is no node with a value greater
 *   than X. Return the number of good nodes in the tree.
 *
 * Example 1:
 *   Input:  root = vector<int>[3,1,4,3,null,1,5]
 *   Output: 4
 *
 * Example 2:
 *   Input:  root = vector<int>[3,3,null,4,2]
 *   Output: 3
 *
 * Example 3:
 *   Input:  root = vector<int>[1]
 *   Output: 1
 *
 * Constraints:
 *   1 <= number of nodes <= 10^5, -10^4 <= Node.val <= 10^4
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
    int goodNodes(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{3,1,4,3,N,1,5});
        int expected = 4;
        check<int>(1, sol.goodNodes(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{3,3,N,4,2});
        int expected = 3;
        check<int>(2, sol.goodNodes(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1});
        int expected = 1;
        check<int>(3, sol.goodNodes(root), expected);
    }
    summary();
    return 0;
}
