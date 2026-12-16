/*
 * Merge Two Binary Trees
 * https://leetcode.com/problems/merge-two-binary-trees/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Recursion on Trees (Depth, Structure)
 *
 * Problem:
 *   Merge two binary trees: overlapping nodes are summed; otherwise the non-null node is used.
 *   Return the merged tree.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= number of nodes in each tree <= 2000, -10^4 <= Node.val <= 10^4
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
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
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
        TreeNode* root1 = buildTree(vector<int>{1,3,2,5});
        TreeNode* root2 = buildTree(vector<int>{2,1,3,N,4,N,7});
        check<vector<int>>(1, treeToVec(sol.mergeTrees(root1, root2)), vector<int>{3,4,5,5,4,N,7});
    }
    {  // Test 2
        TreeNode* root1 = buildTree(vector<int>{1});
        TreeNode* root2 = buildTree(vector<int>{1,2});
        check<vector<int>>(2, treeToVec(sol.mergeTrees(root1, root2)), vector<int>{2,2});
    }
    {  // Test 3
        TreeNode* root1 = buildTree(vector<int>{});
        TreeNode* root2 = buildTree(vector<int>{});
        check<vector<int>>(3, treeToVec(sol.mergeTrees(root1, root2)), vector<int>{});
    }
    summary();
    return 0;
}
