/*
 * Insert into a Binary Search Tree
 * https://leetcode.com/problems/insert-into-a-binary-search-tree/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Insert val into the BST and return the root. Any valid BST is accepted by LeetCode; these
 *   tests expect the standard insertion as a new leaf.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= number of nodes <= 10^4, -10^8 <= Node.val <= 10^8, all values unique, val is not
 *   already present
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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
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
        TreeNode* root = buildTree(vector<int>{4,2,7,1,3});
        int val = 5;
        check<vector<int>>(1, treeToVec(sol.insertIntoBST(root, val)), vector<int>{4,2,7,1,3,5});
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{});
        int val = 5;
        check<vector<int>>(2, treeToVec(sol.insertIntoBST(root, val)), vector<int>{5});
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{40,20,60,10,30,50,70});
        int val = 25;
        check<vector<int>>(3, treeToVec(sol.insertIntoBST(root, val)), vector<int>{40,20,60,10,30,50,70,N,N,25});
    }
    summary();
    return 0;
}
