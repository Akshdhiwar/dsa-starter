/*
 * Trim a Binary Search Tree
 * https://leetcode.com/problems/trim-a-binary-search-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Trim the BST so that all node values lie in [low, high], without changing the relative
 *   structure of the remaining nodes. Return the (possibly new) root.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, 0 <= Node.val <= 10^4, unique values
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
    TreeNode* trimBST(TreeNode* root, int low, int high) {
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
        TreeNode* root = buildTree(vector<int>{1,0,2});
        int low = 1;
        int high = 2;
        check<vector<int>>(1, treeToVec(sol.trimBST(root, low, high)), vector<int>{1,N,2});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{3,0,4,N,2,N,N,1});
        int low = 1;
        int high = 3;
        check<vector<int>>(2, treeToVec(sol.trimBST(root, low, high)), vector<int>{3,2,N,1});
    }
    summary();
    return 0;
}
