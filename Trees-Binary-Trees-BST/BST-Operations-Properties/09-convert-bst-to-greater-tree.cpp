/*
 * Convert Bst to Greater Tree
 * https://leetcode.com/problems/convert-bst-to-greater-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Convert a BST so that every key becomes the original key plus the sum of all keys greater
 *   than it. Return the root.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4, -10^4 <= Node.val <= 10^4, unique values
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
    TreeNode* convertBST(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{4,1,6,0,2,5,7,N,N,N,3,N,N,N,8});
        check<vector<int>>(1, treeToVec(sol.convertBST(root)), vector<int>{30,36,21,36,35,26,15,N,N,N,33,N,N,N,8});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{0,N,1});
        check<vector<int>>(2, treeToVec(sol.convertBST(root)), vector<int>{1,N,1});
    }
    summary();
    return 0;
}
