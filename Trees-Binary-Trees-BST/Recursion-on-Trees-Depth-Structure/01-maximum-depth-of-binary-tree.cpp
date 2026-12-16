/*
 * Maximum Depth of Binary Tree
 * https://leetcode.com/problems/maximum-depth-of-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given the root of a binary tree, return its maximum depth: the number of nodes along the
 *   longest path from the root down to the farthest leaf.
 *
 * Example 1:
 *   Input:  root = vector<int>[3,9,20,null,null,15,7]
 *   Output: 3
 *
 * Example 2:
 *   Input:  root = vector<int>[1,null,2]
 *   Output: 2
 *
 * Example 3:
 *   Input:  root = vector<int>[]
 *   Output: 0
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4, -100 <= Node.val <= 100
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
    int maxDepth(TreeNode* root) {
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
        int expected = 3;
        check<int>(1, sol.maxDepth(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,N,2});
        int expected = 2;
        check<int>(2, sol.maxDepth(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        int expected = 0;
        check<int>(3, sol.maxDepth(root), expected);
    }
    summary();
    return 0;
}
