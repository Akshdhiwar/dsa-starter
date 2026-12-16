/*
 * Reverse Odd Levels of Binary Tree
 * https://leetcode.com/problems/reverse-odd-levels-of-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Given the root of a perfect binary tree, reverse the node values at each odd level of the
 *   tree and return the root.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 2^14, 0 <= Node.val <= 10^5, the tree is perfect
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
    TreeNode* reverseOddLevels(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{2,3,5,8,13,21,34});
        check<vector<int>>(1, treeToVec(sol.reverseOddLevels(root)), vector<int>{2,5,3,34,21,13,8});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{7,13,11});
        check<vector<int>>(2, treeToVec(sol.reverseOddLevels(root)), vector<int>{7,11,13});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{0,1,2,0,0,0,0,1,1,1,1,2,2,2,2});
        check<vector<int>>(3, treeToVec(sol.reverseOddLevels(root)), vector<int>{0,2,1,0,0,0,0,2,2,2,2,1,1,1,1});
    }
    summary();
    return 0;
}
