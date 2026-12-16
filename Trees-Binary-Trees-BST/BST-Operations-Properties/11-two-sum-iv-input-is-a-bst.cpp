/*
 * Two Sum IV - Input is a BST
 * https://leetcode.com/problems/two-sum-iv-input-is-a-bst/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Given the root of a BST and an integer k, return true if there exist two elements in the
 *   BST whose sum is equal to k.
 *
 * Example 1:
 *   Input:  root = vector<int>[5,3,6,2,4,null,7], k = 9
 *   Output: true
 *
 * Example 2:
 *   Input:  root = vector<int>[5,3,6,2,4,null,7], k = 28
 *   Output: false
 *
 * Example 3:
 *   Input:  root = vector<int>[2,1,3], k = 4
 *   Output: true
 *
 * Constraints:
 *   1 <= number of nodes <= 10^4, -10^4 <= Node.val <= 10^4, -10^5 <= k <= 10^5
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
    bool findTarget(TreeNode* root, int k) {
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
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int k = 9;
        bool expected = true;
        check<bool>(1, sol.findTarget(root, k), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,7});
        int k = 28;
        bool expected = false;
        check<bool>(2, sol.findTarget(root, k), expected);
    }
    {  // Test 3
        TreeNode* root = buildTree(vector<int>{2,1,3});
        int k = 4;
        bool expected = true;
        check<bool>(3, sol.findTarget(root, k), expected);
    }
    summary();
    return 0;
}
