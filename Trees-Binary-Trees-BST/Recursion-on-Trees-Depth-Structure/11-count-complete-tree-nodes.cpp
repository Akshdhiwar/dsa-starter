/*
 * Count Complete Tree Nodes
 * https://leetcode.com/problems/count-complete-tree-nodes/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given the root of a complete binary tree, return the number of nodes. Design an algorithm
 *   that runs in less than O(n) time.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3,4,5,6]
 *   Output: 6
 *
 * Example 2:
 *   Input:  root = vector<int>[]
 *   Output: 0
 *
 * Example 3:
 *   Input:  root = vector<int>[1]
 *   Output: 1
 *
 * Constraints:
 *   0 <= number of nodes <= 5 * 10^4, 0 <= Node.val <= 5 * 10^4, the tree is complete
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
    int countNodes(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,4,5,6});
        int expected = 6;
        check<int>(1, sol.countNodes(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{});
        int expected = 0;
        check<int>(2, sol.countNodes(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1});
        int expected = 1;
        check<int>(3, sol.countNodes(root), expected);
    }
    summary();
    return 0;
}
