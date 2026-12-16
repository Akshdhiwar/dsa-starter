/*
 * Validate Binary Search Tree
 * https://leetcode.com/problems/validate-binary-search-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Determine if a binary tree is a valid BST: left subtree keys are strictly less, right
 *   subtree keys strictly greater than the node's key, recursively.
 *
 * Example 1:
 *   Input:  root = vector<int>[2,1,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[5,1,4,null,null,3,6]
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[5,4,6,null,null,3,7]
 *   Output: false
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, -2^31 <= Node.val <= 2^31 - 1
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
    bool isValidBST(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{2,1,3});
        bool expected = true;
        check<bool>(1, sol.isValidBST(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{5,1,4,N,N,3,6});
        bool expected = false;
        check<bool>(2, sol.isValidBST(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{5,4,6,N,N,3,7});
        bool expected = false;
        check<bool>(3, sol.isValidBST(root), expected);
    }
    summary();
    return 0;
}
