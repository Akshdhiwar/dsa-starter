/*
 * Create Binary Tree From Descriptions
 * https://leetcode.com/problems/create-binary-tree-from-descriptions/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Tree Construction
 *
 * Problem:
 *   descriptions[i] = [parent, child, isLeft]: child is the left child of parent if isLeft ==
 *   1, else the right child. Construct the binary tree described and return its root. The
 *   input is valid and describes a single tree.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= descriptions.length <= 10^4, 1 <= parent, child <= 10^5, unique node values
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
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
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
        vector<vector<int>> descriptions = {{20,15,1},{20,17,0},{50,20,1},{50,80,0},{80,19,1}};
        check<vector<int>>(1, treeToVec(sol.createBinaryTree(descriptions)), vector<int>{50,20,80,15,17,19});
    }
    {  // Test 2
        vector<vector<int>> descriptions = {{1,2,1},{2,3,0},{3,4,1}};
        check<vector<int>>(2, treeToVec(sol.createBinaryTree(descriptions)), vector<int>{1,2,N,N,3,4});
    }
    summary();
    return 0;
}
