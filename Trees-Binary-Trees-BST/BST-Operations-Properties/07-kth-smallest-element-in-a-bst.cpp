/*
 * Kth Smallest Element In a Bst
 * https://leetcode.com/problems/kth-smallest-element-in-a-bst/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Given the root of a BST and an integer k, return the kth smallest value (1-indexed) among
 *   all node values.
 *
 * Example 1:
 *   Input:  root = vector<int>[3,1,4,null,2], k = 1
 *   Output: 1
 *
 * Example 2:
 *   Input:  root = vector<int>[5,3,6,2,4,null,null,1], k = 3
 *   Output: 3
 *
 * Constraints:
 *   1 <= k <= n <= 10^4, 0 <= Node.val <= 10^4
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
    int kthSmallest(TreeNode* root, int k) {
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
        TreeNode* root = buildTree(vector<int>{3,1,4,N,2});
        int k = 1;
        int expected = 1;
        check<int>(1, sol.kthSmallest(root, k), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{5,3,6,2,4,N,N,1});
        int k = 3;
        int expected = 3;
        check<int>(2, sol.kthSmallest(root, k), expected);
    }
    summary();
    return 0;
}
