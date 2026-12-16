/*
 * Same Tree
 * https://leetcode.com/problems/same-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Given the roots of two binary trees p and q, return true if they are structurally
 *   identical and all corresponding nodes have the same value.
 *
 * Example 1:
 *   Input:  p = vector<int>[1,2,3], q = vector<int>[1,2,3]
 *   Output: true
 *
 * Example 2:
 *   Input:  p = vector<int>[1,2], q = vector<int>[1,null,2]
 *   Output: false
 *
 * Example 3:
 *   Input:  p = vector<int>[1,2,1], q = vector<int>[1,1,2]
 *   Output: false
 *
 * Constraints:
 *   0 <= number of nodes <= 100, -10^4 <= Node.val <= 10^4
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
    bool isSameTree(TreeNode* p, TreeNode* q) {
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
        TreeNode* p = buildTree(vector<int>{1,2,3});
        TreeNode* q = buildTree(vector<int>{1,2,3});
        bool expected = true;
        check<bool>(1, sol.isSameTree(p, q), expected);
    }
    {  // Test 2
        TreeNode* p = buildTree(vector<int>{1,2});
        TreeNode* q = buildTree(vector<int>{1,N,2});
        bool expected = false;
        check<bool>(2, sol.isSameTree(p, q), expected);
    }
    {  // Test 3
        TreeNode* p = buildTree(vector<int>{1,2,1});
        TreeNode* q = buildTree(vector<int>{1,1,2});
        bool expected = false;
        check<bool>(3, sol.isSameTree(p, q), expected);
    }
    summary();
    return 0;
}
