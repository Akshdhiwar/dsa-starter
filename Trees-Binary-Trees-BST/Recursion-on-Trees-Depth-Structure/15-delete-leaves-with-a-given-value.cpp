/*
 * Delete Leaves With a Given Value
 * https://leetcode.com/problems/delete-leaves-with-a-given-value/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given a binary tree root and an integer target, delete all leaf nodes with value target.
 *   After deleting, if a parent becomes a leaf with value target, it should also be deleted
 *   (repeat until no more can be deleted). Return the resulting tree.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 3000, 1 <= Node.val, target <= 1000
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
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,2,N,2,4});
        int target = 2;
        check<vector<int>>(1, treeToVec(sol.removeLeafNodes(root, target)), vector<int>{1,N,3,N,4});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,3,3,3,2});
        int target = 3;
        check<vector<int>>(2, treeToVec(sol.removeLeafNodes(root, target)), vector<int>{1,3,N,N,2});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,2,N,2,N,2});
        int target = 2;
        check<vector<int>>(3, treeToVec(sol.removeLeafNodes(root, target)), vector<int>{1});
    }
    summary();
    return 0;
}
