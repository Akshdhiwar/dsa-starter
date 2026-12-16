/*
 * Path Sum
 * https://leetcode.com/problems/path-sum/
 * Topic: Trees / Binary Trees / BST  >  Pattern: Root-to-Leaf Paths
 *
 * Problem:
 *   Return true if the tree has a root-to-leaf path such that adding up all the values along
 *   the path equals targetSum.
 *
 * Example 1:
 *   Input:  root = vector<int>[5,4,8,11,null,13,4,7,2,null,null,null,1], targetSum = 22
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[1,2,3], targetSum = 5
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[], targetSum = 0
 *   Output: false
 *
 * Constraints:
 *   0 <= number of nodes <= 5000, -1000 <= Node.val <= 1000, -1000 <= targetSum <= 1000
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
    bool hasPathSum(TreeNode* root, int targetSum) {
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
        TreeNode* root = buildTree(vector<int>{5,4,8,11,N,13,4,7,2,N,N,N,1});
        int targetSum = 22;
        bool expected = true;
        check<bool>(1, sol.hasPathSum(root, targetSum), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{1,2,3});
        int targetSum = 5;
        bool expected = false;
        check<bool>(2, sol.hasPathSum(root, targetSum), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{});
        int targetSum = 0;
        bool expected = false;
        check<bool>(3, sol.hasPathSum(root, targetSum), expected);
    }
    summary();
    return 0;
}
