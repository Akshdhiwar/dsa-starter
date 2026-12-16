/*
 * Delete Node in a BST
 * https://leetcode.com/problems/delete-node-in-a-bst/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Delete the node with value key from the BST (if present) and return the root of the
 *   updated BST. Several results can be valid when the deleted node has two children; these
 *   tests use cases with a unique result.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4, -10^5 <= Node.val <= 10^5, unique values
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
    TreeNode* deleteNode(TreeNode* root, int key) {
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
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int key = 2;
        check<vector<int>>(1, treeToVec(sol.deleteNode(root, key)), vector<int>{5,3,6,N,4,N,7});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int key = 6;
        check<vector<int>>(2, treeToVec(sol.deleteNode(root, key)), vector<int>{5,3,7,2,4});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int key = 0;
        check<vector<int>>(3, treeToVec(sol.deleteNode(root, key)), vector<int>{5,3,6,2,4,N,7});
    }
    {  // Test 4
        TreeNode* root = buildTree(vector<int>{});
        int key = 0;
        check<vector<int>>(4, treeToVec(sol.deleteNode(root, key)), vector<int>{});
    }
    summary();
    return 0;
}
