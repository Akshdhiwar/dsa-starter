/*
 * Binary Tree Right Side View
 * https://leetcode.com/problems/binary-tree-right-side-view/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Imagine standing on the right side of a binary tree. Return the values of the nodes you
 *   can see, ordered from top to bottom.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3,null,5,null,4]
 *   Output: [1,3,4]
 *
 * Example 2:
 *   Input:  root = vector<int>[1,null,3]
 *   Output: [1,3]
 *
 * Example 3:
 *   Input:  root = vector<int>[]
 *   Output: []
 *
 * Constraints:
 *   0 <= number of nodes <= 100, -100 <= Node.val <= 100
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
    vector<int> rightSideView(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,N,5,N,4});
        vector<int> expected = {1,3,4};
        check<vector<int>>(1, sol.rightSideView(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,N,3});
        vector<int> expected = {1,3};
        check<vector<int>>(2, sol.rightSideView(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        vector<int> expected = {};
        check<vector<int>>(3, sol.rightSideView(root), expected);
    }
    summary();
    return 0;
}
