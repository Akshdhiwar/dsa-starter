/*
 * Construct String From Binary Tree
 * https://leetcode.com/problems/construct-string-from-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Create a string from a binary tree using preorder traversal: wrap each child subtree in
 *   parentheses and omit all empty parentheses that do not affect the one-to-one mapping (an
 *   empty left child is kept if a right child exists).
 *
 * Example 1:
 *   Input:  root = vector<int>[1,2,3,4]
 *   Output: "1(2(4))(3)"
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3,null,4]
 *   Output: "1(2()(4))(3)"
 *
 * Example 3:
 *   Input:  root = vector<int>[1]
 *   Output: "1"
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, -1000 <= Node.val <= 1000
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
    string tree2str(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,2,3,4});
        string expected = "1(2(4))(3)";
        check<string>(1, sol.tree2str(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3,N,4});
        string expected = "1(2()(4))(3)";
        check<string>(2, sol.tree2str(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1});
        string expected = "1";
        check<string>(3, sol.tree2str(root), expected);
    }
    summary();
    return 0;
}
