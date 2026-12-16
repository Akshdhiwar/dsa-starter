/*
 * Find Bottom Left Tree Value
 * https://leetcode.com/problems/find-bottom-left-tree-value/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Given the root of a binary tree, return the leftmost value in the last row of the tree.
 *
 * Example 1:
 *   Input:  root = vector<int>[2,1,3]
 *   Output: 1
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3,4,null,5,6,null,null,7]
 *   Output: 7
 *
 * Example 3:
 *   Input:  root = vector<int>[5]
 *   Output: 5
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, -2^31 <= Node.val <= 2^31 - 1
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
    int findBottomLeftValue(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{2,1,3});
        int expected = 1;
        check<int>(1, sol.findBottomLeftValue(root), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3,4,N,5,6,N,N,7});
        int expected = 7;
        check<int>(2, sol.findBottomLeftValue(root), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{5});
        int expected = 5;
        check<int>(3, sol.findBottomLeftValue(root), expected);
    }
    summary();
    return 0;
}
