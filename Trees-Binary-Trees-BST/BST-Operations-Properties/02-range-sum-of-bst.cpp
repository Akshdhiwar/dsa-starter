/*
 * Range Sum of BST
 * https://leetcode.com/problems/range-sum-of-bst/
 * Topic: Trees / Binary Trees / BST  >  Pattern: BST Operations & Properties
 *
 * Problem:
 *   Given the root of a BST and two integers low and high, return the sum of values of all
 *   nodes with a value in the inclusive range [low, high].
 *
 * Example 1:
 *   Input:  root = vector<int>[10,5,15,3,7,null,18], low = 7, high = 15
 *   Output: 32
 *
 * Example 2:
 *   Input:  root = vector<int>[10,5,15,3,7,13,18,1,null,6], low = 6, high = 10
 *   Output: 23
 *
 * Constraints:
 *   1 <= number of nodes <= 2 * 10^4, 1 <= Node.val <= 10^5, all values unique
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
    int rangeSumBST(TreeNode* root, int low, int high) {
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
        TreeNode* root = buildTree(vector<int>{10,5,15,3,7,N,18});
        int low = 7;
        int high = 15;
        int expected = 32;
        check<int>(1, sol.rangeSumBST(root, low, high), expected);
    }
    {  // Test 2
        TreeNode* root = buildTree(vector<int>{10,5,15,3,7,13,18,1,N,6});
        int low = 6;
        int high = 10;
        int expected = 23;
        check<int>(2, sol.rangeSumBST(root, low, high), expected);
    }
    summary();
    return 0;
}
