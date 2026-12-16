/*
 * Search in a Binary Search Tree
 * https://leetcode.com/problems/search-in-a-binary-search-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Given the root of a BST and an integer val, find the node whose value equals val and
 *   return the subtree rooted at that node. If no such node exists, return null.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 5000, 1 <= Node.val <= 10^7, root is a BST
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
    TreeNode* searchBST(TreeNode* root, int val) {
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
        TreeNode* root = buildTree(vector<int>{4,2,7,1,3});
        int val = 2;
        check<vector<int>>(1, treeToVec(sol.searchBST(root, val)), vector<int>{2,1,3});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{4,2,7,1,3});
        int val = 5;
        check<vector<int>>(2, treeToVec(sol.searchBST(root, val)), vector<int>{});
    }
    summary();
    return 0;
}
