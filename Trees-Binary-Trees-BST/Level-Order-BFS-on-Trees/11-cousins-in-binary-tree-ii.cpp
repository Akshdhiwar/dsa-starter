/*
 * Cousins in Binary Tree II
 * https://leetcode.com/problems/cousins-in-binary-tree-ii/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Level Order / BFS on Trees
 *
 * Problem:
 *   Replace the value of each node with the sum of all its cousins' values (nodes on the same
 *   depth that do not share the same parent). Return the root of the modified tree.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= number of nodes <= 10^5, 1 <= Node.val <= 10^4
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
    TreeNode* replaceValueInTree(TreeNode* root) {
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
        TreeNode* root = buildTree(vector<int>{5,4,9,1,10,N,7});
        check<vector<int>>(1, treeToVec(sol.replaceValueInTree(root)), vector<int>{0,0,0,7,7,N,11});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{3,1,2});
        check<vector<int>>(2, treeToVec(sol.replaceValueInTree(root)), vector<int>{0,0,0});
    }
    summary();
    return 0;
}
