/*
 * Minimum Distance between BST Nodes
 * https://leetcode.com/problems/minimum-distance-between-bst-nodes/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Given the root of a BST, return the minimum difference between the values of any two
 *   different nodes in the tree.
 *
 * Example 1:
 *   Input:  root = vector<int>[4,2,6,1,3]
 *   Output: 1
 *
 * Example 2:
 *   Input:  root = vector<int>[1,0,48,null,null,12,49]
 *   Output: 1
 *
 * Constraints:
 *   2 <= number of nodes <= 100, 0 <= Node.val <= 10^5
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
    int minDiffInBST(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{4,2,6,1,3});
        int expected = 1;
        check<int>(1, sol.minDiffInBST(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,0,48,N,N,12,49});
        int expected = 1;
        check<int>(2, sol.minDiffInBST(root), expected);
    }
    summary();
    return 0;
}
