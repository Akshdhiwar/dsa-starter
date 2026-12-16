/*
 * Binary Tree Zigzag Level Order Traversal
 * https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Return the zigzag level order traversal of a binary tree's node values: left to right for
 *   the first level, right to left for the next, and alternating.
 *
 * Example 1:
 *   Input:  root = vector<int>[3,9,20,null,null,15,7]
 *   Output: [[3],[20,9],[15,7]]
 *
 * Example 2:
 *   Input:  root = vector<int>[1]
 *   Output: [[1]]
 *
 * Example 3:
 *   Input:  root = vector<int>[]
 *   Output: []
 *
 * Constraints:
 *   0 <= number of nodes <= 2000, -100 <= Node.val <= 100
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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{3,9,20,N,N,15,7});
        vector<vector<int>> expected = {{3},{20,9},{15,7}};
        check<vector<vector<int>>>(1, sol.zigzagLevelOrder(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1});
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, sol.zigzagLevelOrder(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(3, sol.zigzagLevelOrder(root), expected);
    }
    summary();
    return 0;
}
