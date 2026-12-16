/*
 * Maximum Width of Binary Tree
 * https://leetcode.com/problems/maximum-width-of-binary-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   The width of a level is the distance between its leftmost and rightmost non-null nodes,
 *   where null nodes between them count. Return the maximum width over all levels.
 *
 * Example 1:
 *   Input:  root = vector<int>[1,3,2,5,3,null,9]
 *   Output: 4
 *
 * Example 2:
 *   Input:  root = vector<int>[1,3,2,5,null,null,9,6,null,7]
 *   Output: 7
 *
 * Example 3:
 *   Input:  root = vector<int>[1,3,2,5]
 *   Output: 2
 *
 * Constraints:
 *   1 <= number of nodes <= 3000, -100 <= Node.val <= 100; the answer fits in a 32-bit signed
 *   integer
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
    int widthOfBinaryTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{1,3,2,5,3,N,9});
        int expected = 4;
        check<int>(1, sol.widthOfBinaryTree(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,3,2,5,N,N,9,6,N,7});
        int expected = 7;
        check<int>(2, sol.widthOfBinaryTree(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{1,3,2,5});
        int expected = 2;
        check<int>(3, sol.widthOfBinaryTree(root), expected);
    }
    summary();
    return 0;
}
